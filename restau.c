#include <stdio.h>

void showMenu();
int takeOrder();
int discount(int total);
void payment(int total);

char *foodname[6] = {
    "Burger", "Pizza", "Fried Rice",
    "Fried Chicken", "Coffee", "Tea"
};

int price[6] = {150, 300, 180, 350, 80, 10};

int main()
{
    int total, discountAmount, finalBill;

    printf("Welcome to YK's Restaurant\n");

    showMenu();

    total = takeOrder();

    printf("\nTotal Bill: %d tk\n", total);

    discountAmount = discount(total);

    finalBill = total - discountAmount;

    printf("Discount: %d tk\n", discountAmount);
    printf("Final Bill: %d tk\n", finalBill);

    payment(finalBill);

    printf("\nThank You for Visiting YK's Restaurant!\n");

    return 0;
}
void showMenu()
{
    int i;

    printf("\n------ Food Menu ------\n");

    for(i = 0; i < 6; i++)
    {
        printf("%d. %s - %d tk\n",
        i + 1, foodname[i], price[i]);
    }
}
int takeOrder()
{
    int choice, quantity;
    int total = 0;

    while(1)
    {
        printf("\nEnter item number (1-6, 0 to finish): ");
        scanf("%d", &choice);

        if(choice == 0)
            break;

        if(choice >= 1 && choice <= 6)
        {
            printf("Enter Quantity of %s: ",
            foodname[choice - 1]);

            scanf("%d", &quantity);

            if(quantity > 0)
            {
                total = total + price[choice - 1] * quantity;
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
    int amount = 0;

    if(total >= 1000)
    {
        amount = total * 10 / 100;
    }

    return amount;
}

void payment(int total)
{
    int choice;

    printf("\n------ Payment Method ------\n");
    printf("1. Bkash\n");
    printf("2. Cash\n");

    printf("Enter Payment Method: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        printf("Your Bkash Payment: %d tk\n", total);
        printf("Please Scan the QR Code\n");
    }
    else if(choice == 2)
    {
        printf("Please Give Cash: %d tk\n", total);
    }
    else
    {
        printf("Invalid Payment Method!\n");
    }
}
