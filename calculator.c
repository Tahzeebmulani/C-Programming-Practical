
#include <stdio.h>

int main()
{
    int choice, a, b;
    unsigned int x;

    do
    {
        printf("\n===== MENU DRIVEN CALCULATOR =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Left Shift\n");
        printf("6. Right Shift\n");
        printf("7. Bitwise AND\n");
        printf("8. Bitwise OR\n");
        printf("9. Bitwise XOR\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 9)
        {
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
        }

        switch(choice)
        {
            case 1:
                printf("Addition = %d\n", a + b);
                break;

            case 2:
                printf("Subtraction = %d\n", a - b);
                break;

            case 3:
                printf("Multiplication = %d\n", a * b);
                break;

            case 4:
                if (b != 0)
                    printf("Division = %.2f\n", (float)a / b);
                else
                    printf("Error: Division by zero!\n");
                break;

            case 5:
                if (a >= 0 && b >= 0 && b < sizeof(int) * 8)
                {
                    x = (unsigned int)a;
                    printf("Left Shift = %u\n", x << b);
                }
                else
                    printf("Invalid shift values!\n");
                break;

            case 6:
                if (a >= 0 && b >= 0 && b < sizeof(int) * 8)
                {
                    x = (unsigned int)a;
                    printf("Right Shift = %u\n", x >> b);
                }
                else
                    printf("Invalid shift values!\n");
                break;

            case 7:
                printf("Bitwise AND = %d\n", a & b);
                break;

            case 8:
                printf("Bitwise OR = %d\n", a | b);
                break;

            case 9:
                printf("Bitwise XOR = %d\n", a ^ b);
                break;

            case 0:
                printf("Calculator Closed!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

        printf("Size of integer = %zu bytes\n", sizeof(int));

    } while (choice != 0);

    return 0;
}
