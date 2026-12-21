#include <stdio.h>
struct Food
{
    char name[30];
    int price;
    int quantity;
};

struct Food food[6] =
{
    {"Burger", 150, 0},
    {"Pizza", 300, 0},
    {"Fried Rice", 180, 0},
    {"Fried Chicken", 350, 0},
    {"Coffee", 80, 0},
    {"Tea", 10, 0}
};

void showMenu()
{
    int i;

    printf("\n--- Food Menu ---\n");

    for(i = 0; i < 6; i++)
    {
        printf("%d. %s = %d tk\n",
        i+1, food[i].name, food[i].price);
    }
}

int takeOrder()
{
    int choice, quantity, total = 0;

    while(1)
    {
        printf("\nEnter Food Number (1-6, 0 to stop): ");
        scanf("%d", &choice);

        if(choice == 0)
        {
            break;
        }

        if(choice >= 1 && choice <= 6)
        {
            printf("Enter Quantity: ");
            scanf("%d", &quantity);

            if(quantity > 0)
            {
                food[choice-1].quantity += quantity;

                total += food[choice-1].price * quantity;
            }
            else
            {
                printf("Invalid Quantity!\n");
            }
        }
        else
        {
            printf("Invalid Choice!\n");
        }
    }

    return total;
}

int discount(int total)
{
    if(total >= 1000)
    {
        return total * 10 / 100;
    }

    return 0;
}

void payment(int bill)
{
    int choice;

    printf("\n1. Bkash\n");
    printf("2. Cash\n");

    printf("Enter Payment: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("Pay %d tk by Bkash\n", bill);
    }
    else if(choice == 2)
    {
        printf("Give %d tk Cash\n", bill);
    }
    else
    {
        printf("Invalid Payment!\n");
    }
}

int main()
{
    int total, dis, finalBill;

    printf("Welcome to YK's Restaurant\n");

    showMenu();

    total = takeOrder();

    dis = discount(total);

    finalBill = total - dis;

    printf("\n--- Final Bill ---\n");

    printf("Total Bill: %d tk\n", total);
    printf("Discount: %d tk\n", dis);
    printf("Final Bill: %d tk\n", finalBill);

    payment(finalBill);

    printf("\nThank You!\n");

    return 0;
}
