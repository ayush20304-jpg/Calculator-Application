#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void addition();
void subtraction();
void division();
void multiplication();
void modulus();
void power();
void factorial();
void clearScreen();
void s();
void c();
void t();
void co();
void se();
void cs();

void clearHistory();
void saveHistory(const char *operation);
void showHistory();
double degree();
double radian();

int main()
{
    int choice;
    char ch;
    do
    {
        printf("----------CALCULATOR----------\n");
        printf("1 -> ADDITION\n");
        printf("2 -> SUBTRACTION\n");
        printf("3 -> DIVISION\n");
        printf("4 -> MULTIPLICATION\n");
        printf("5 -> MODULUS\n");
        printf("6 -> POWER\n");
        printf("7 -> FACTORIAL\n");
        printf("8 -> CLEAR SCREEN\n");
        printf("9 -> EXIT\n");
        printf("10 -> SINE\n");
        printf("11 -> COS\n");
        printf("12 -> TAN\n");
        printf("13 -> COT\n");
        printf("14 -> SEC\n");
        printf("15 -> COSEC\n");
        printf("16 -> SHOW HISTORY\n");
        printf("17 -> CLEAR HISTORY\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input\n");
            while (getchar() != '\n')
                ;
            continue;
        }

        switch (choice)
        {
        case 1:
            addition();
            break;
        case 2:
            subtraction();
            break;
        case 3:
            division();
            break;
        case 4:
            multiplication();
            break;
        case 5:
            modulus();
            break;
        case 6:
            power();
            break;
        case 7:
            factorial();
            break;
        case 8:
            clearScreen();
            break;
        case 9:
            printf("Are you sure you want to exit? (y/n): ");
            scanf(" %c", &ch);
            if (ch == 'y' || ch == 'Y')
            {
                printf("Exiting----\n-----THANK YOU-----\n");
                return 0;
            }
            else
            {
                printf("Returning to menu......\n");
            }
            break;
        case 10:
            s();
            break;
        case 11:
            c();
            break;
        case 12:
            t();
            break;
        case 13:
            co();
            break;
        case 14:
            se();
            break;
        case 15:
            cs();
            break;
        case 16:
            showHistory();
            break;
        case 17:
            clearHistory();
            break;
        default:
            printf("Invalid Choice----\n");
            break;
        }
    } while (1);
    return 0;
}
void addition()
{
    int t;
    float sum = 0;
    printf("How many numbers you want to add: ");
    scanf("%d", &t);
    if (t <= 0)
    {
        printf("Invalid number of inputs\n");
        return;
    }
    float no[t];
    printf("Enter all the numbers\n");
    for (int i = 0; i < t; i++)
    {
        scanf("%f", &no[i]);
        sum += no[i];
    }
    printf("Value After Addition = %.2f\n", sum);

    char record[300];
    sprintf(record, "Value After Addition = %.2f\n", sum);
    saveHistory(record);
}
void subtraction()
{
    int t;
    float sub = 0;
    printf("How many numbers you want to subtract: ");
    scanf("%d", &t);
    if (t <= 0)
    {
        printf("Invalid number of inputs\n");
        return;
    }
    float s[t];
    printf("Enter all the numbers\n");
    for (int i = 0; i < t; i++)
    {
        scanf("%f", &s[i]);
    }
    sub = s[0];
    for (int i = 1; i < t; i++)
    {
        sub -= s[i];
    }
    printf("Value After Subtraction = %.2f\n", sub);

    char record[300];
    sprintf(record, "Value After Subtraction = %.2f\n", sub);
    saveHistory(record);
}
void division()
{
    float a, b;
    printf("Enter the two numbers you want find division of a/b: \n");
    printf("a: ");
    scanf("%f", &a);
    printf("b: ");
    scanf("%f", &b);
    while (b == 0)
    {
        printf("Value of denominator in division cannot be zero\n");
        printf("Please Enter Again\n");
        scanf("%f", &b);
    }
    float div = a / b;
    printf("Value after division = %.2f\n", div);

    char record[300];
    sprintf(record, "Value after division = %.2f\n", div);
    saveHistory(record);
}
void multiplication()
{
    int t;
    float mul = 1;
    printf("How many numbers you want to multiplay: ");
    scanf("%d", &t);
    if (t <= 0)
    {
        printf("Invalid number of inputs\n");
        return;
    }
    float m[t];
    printf("Enter all the numbers\n");
    for (int i = 0; i < t; i++)
    {
        scanf("%f", &m[i]);
        mul *= m[i];
    }
    printf("Value after Multiplication = %.2f\n", mul);

    char record[300];
    sprintf(record, "Value after Multiplication = %.2f\n", mul);
    saveHistory(record);
}
void power()
{
    double a, b;
    printf("Enter the number a you want power of b (a^b): \n");
    printf("a: ");
    scanf("%lf", &a);
    printf("b: ");
    scanf("%lf", &b);
    double pw;
    pw = pow(a, b);
    printf("Value After Calculating Power: %.2lf", pw);

    char record[300];
    sprintf(record, "Value After Calculating Power: %.2lf", pw);
    saveHistory(record);
}
void factorial()
{
    int a;
    printf("Enter the number you want to find the factorial of: ");
    scanf("%d", &a);
    while (a < 0)
    {
        printf("Factorial not defined for negative numbers\n");
        printf("Please enter again\n");
        scanf("%d", &a);
    }
    if (a > 20)
    {
        printf("Number too large! Max allowed = 20\n");
        return;
    }

    long long int fac = 1;
    for (int i = 1; i <= a; i++)
    {
        fac *= i;
    }
    printf("Value After Calculating Factorial: %lld", fac);

    char record[300];
    sprintf(record, "Value After Calculating Factorial: %lld", fac);
    saveHistory(record);
}
void modulus()
{
    int a, b;
    printf("Enter the two numbers you want find modulus of a and b: \n");
    printf("a: ");
    scanf("%d", &a);
    printf("b: ");
    scanf("%d", &b);
    while (b == 0)
    {
        printf("Modulus by zero not allowed\n");
        printf("Please Enter Again\n");
        scanf("%d", &b);
    }
    int mod;
    mod = a % b;
    printf("Result of modulus is: %d", mod);

    char record[300];
    sprintf(record, "Result of modulus is: %d", mod);
    saveHistory(record);
}
void clearScreen()
{
    char ch;
    printf("User, is your Device WINDOWS or MAC or LINUX\nPlease enter W/w for WINDOWS , M/m for MAC and L/l for LINUX: ");
    scanf(" %c", &ch);
    if (ch == 'w' || ch == 'W')
    {
        system("cls");
    }
    else if (ch == 'm' || ch == 'M' || ch == 'l' || ch == 'L')
    {
        system("clear");
    }
    else
    {
        printf("Invalid option screen not cleared.\n");
    }
}
void s()
{
    double x;
    double D;
    char in;
    printf("Do yo want to enter the input in radian(r/R) or degree(d/D): ");
    scanf(" %c", &in);
    if (in == 'r' || in == 'R')
    {
        x = radian();
        D = x;
    }
    else if (in == 'd' || in == 'D')
    {
        x = degree();
        D = x / 0.0174533;
    }
    else
    {
        printf("Invalid input\n");
        return;
    }
    double val = sin(x);
    printf("Value of sin(%.2lf) = %.6lf", D, val);

    char record[300];
    sprintf(record, "Value of sin(%.2lf) = %.6lf", D, val);
    saveHistory(record);
}
void c()
{
    double x;
    double D;
    char in;
    printf("Do yo want to enter the input in radian(r/R) or degree(d/D): ");
    scanf(" %c", &in);
    if (in == 'r' || in == 'R')
    {
        x = radian();
        D = x;
    }
    else if (in == 'd' || in == 'D')
    {
        x = degree();
        D = x / 0.0174533;
    }
    else
    {
        printf("Invalid input\n");
        return;
    }
    double val = cos(x);
    printf("Value of cos(%.2lf) = %.6lf", D, val);

    char record[300];
    sprintf(record, "Value of cos(%.2lf) = %.6lf", D, val);
    saveHistory(record);
}
void t()
{
    double x;
    double D;
    char in;
    printf("Do yo want to enter the input in radian(r/R) or degree(d/D): ");
    scanf(" %c", &in);
    if (in == 'r' || in == 'R')
    {
        x = radian();
        D = x;
    }
    else if (in == 'd' || in == 'D')
    {
        x = degree();
        D = x / 0.0174533;
    }
    else
    {
        printf("Invalid input\n");
        return;
    }
    double val = tan(x);
    printf("Value of tan(%.2lf) = %.6lf", D, val);

    char record[300];
    sprintf(record, "Value of tan(%.2lf) = %.6lf", D, val);
    saveHistory(record);
}
void co()
{
    double x;
    double D;
    char in;
    printf("Do yo want to enter the input in radian(r/R) or degree(d/D): ");
    scanf(" %c", &in);
    if (in == 'r' || in == 'R')
    {
        x = radian();
        D = x;
    }
    else if (in == 'd' || in == 'D')
    {
        x = degree();
        D = x / 0.0174533;
    }
    else
    {
        printf("Invalid input\n");
        return;
    }
    if (tan(x) == 0)
    {
        printf("Cot is undefined for this value\n");
        return;
    }
    double val = 1 / tan(x);
    printf("Value of cot(%.2lf) = %.6lf", D, val);

    char record[300];
    sprintf(record, "Value of cot(%.2lf) = %.6lf", D, val);
    saveHistory(record);
}
void se()
{
    double x;
    double D;
    char in;
    printf("Do yo want to enter the input in radian(r/R) or degree(d/D): ");
    scanf(" %c", &in);
    if (in == 'r' || in == 'R')
    {
        x = radian();
        D = x;
    }
    else if (in == 'd' || in == 'D')
    {
        x = degree();
        D = x / 0.0174533;
    }
    else
    {
        printf("Invalid input\n");
        return;
    }
    if (cos(x) == 0)
    {
        printf("Sec is undefined for this value\n");
        return;
    }
    double val = 1 / cos(x);
    printf("Value of sec(%.2lf) = %.6lf", D, val);

    char record[300];
    sprintf(record, "Value of sec(%.2lf) = %.6lf", D, val);
    saveHistory(record);
}
void cs()
{
    double x;
    double D;
    char in;
    printf("Do yo want to enter the input in radian(r/R) or degree(d/D): ");
    scanf(" %c", &in);
    if (in == 'r' || in == 'R')
    {
        x = radian();
        D = x;
    }
    else if (in == 'd' || in == 'D')
    {
        x = degree();
        D = x / 0.0174533;
    }
    else
    {
        printf("Invalid input\n");
        return;
    }
    if (sin(x) == 0)
    {
        printf("Cosec is undefined for this value\n");
        return;
    }
    double val = 1 / sin(x);
    printf("Value of cosec(%.2lf) = %.6lf", D, val);

    char record[300];
    sprintf(record, "Value of cosec(%.2lf) = %.6lf", D, val);
    saveHistory(record);
}
double degree()
{
    double a, b;
    printf("Enter the value in degree: ");
    scanf("%lf", &a);
    b = (0.0174533) * a;
    return b;
}
double radian()
{
    double a;
    printf("Enter the value in radian: ");
    scanf("%lf", &a);
    return a;
}
void saveHistory(const char *operation)
{
    FILE *fp = fopen("history.txt", "a");
    if (fp == NULL)
    {
        printf("Error in opening file\n");
        return;
    }
    fprintf(fp, "%s\n", operation);
    fclose(fp);
}
void showHistory()
{
    FILE *fp = fopen("history.txt", "r");
    if (fp == NULL)
    {
        printf("Error in opening file\n");
        return;
    }
    char ch;
    printf("\n-----CALCULATOR HISTORY-----\n");
    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }
    fclose(fp);
}
void clearHistory()
{
    char ch;
    printf("Are you sure you want to clear history? (y/n): ");
    scanf(" %c", &ch);
    if (ch == 'y' || ch == 'Y')
    {
        FILE *fp = fopen("history.txt", "w");
        if (fp == NULL)
        {
            printf("Error clearing history\n");
            return;
        }
        fclose(fp);
        printf("History cleared successfully.\n");
    }
    else
    {
        printf("History not cleared\n");
        return;
    }
}