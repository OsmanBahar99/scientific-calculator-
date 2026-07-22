#include<stdio.h>
#include<math.h>
#include<stdlib.h>
#define PI 3.141592654

void add()
{
    double a,b;
    printf("Enter 1st Number: ");
    scanf("%lf",&a);
    printf("Enter 2nd Number: ");
    scanf("%lf",&b);
    printf("\n%.4lf",a+b);
}
void sub()
{
    double a,b;
    printf("Enter 1st Number: ");
    scanf("%lf",&a);
    printf("Enter 2nd Number: ");
    scanf("%lf",&b);
    printf("\n%.4lf",a-b);
}
void mul()
{
    double a,b;
    printf("Enter 1st Number: ");
    scanf("%lf",&a);
    printf("Enter 2nd Number: ");
    scanf("%lf",&b);
    printf("\n%.4lf",a*b);
}
void divi()
{
    double a,b;
    printf("Enter 1st Number: ");
    scanf("%lf",&a);
    printf("Enter 2nd Number: ");
    scanf("%lf",&b);
    if(b==0)
    {
        printf("\nCannot Divide By 0");
    }
    else
    {
        printf("\n%.4lf",a/b);
    }
}
void powr()
{
    double a,b;
    printf("Enter 1st Number: ");
    scanf("%lf",&a);
    printf("Enter 2nd Number: ");
    scanf("%lf",&b);
    printf("\n%.4lf",pow(a,b));
}
void sqr()
{
    double a;
    printf("Enter Number: ");
    scanf("%lf",&a);
    printf("\n%.4lf",sqrt(a));
}
void crt()
{
    double a;
    printf("Enter Number: ");
    scanf("%lf",&a);
    printf("\n%.4lf",cbrt(a));
}
void abso()
{
    double a;
    printf("Enter Number: ");
    scanf("%lf",&a);
    printf("\n%.4lf",fabs(a));
}
void mod()
{
    double a,b;
    printf("Enter 1st Number: ");
    scanf("%lf",&a);
    printf("Enter 2nd Number: ");
    scanf("%lf",&b);
    printf("\n%.4lf",fmod(a,b));
}
void sine()
{
    double a;
    printf("Enter Degree: ");
    scanf("%lf",&a);
    printf("\n%.4lf",sin(a*PI/180));
}
void cosine()
{
    double a;
    printf("Enter Degree: ");
    scanf("%lf",&a);
    printf("\n%.4lf",cos(a*PI/180));
}
void tangent()
{
    double a;
    printf("Enter Degree: ");
    scanf("%lf",&a);
    printf("\n%.4lf",tan(a*PI/180));
}
void logari()
{
    double a;
    printf("Enter Number: ");
    scanf("%lf",&a);
    printf("\n%.4lf",log10(a));
}
void expon()
{
    double a;
    printf("Enter Number: ");
    scanf("%lf",&a);
    printf("\n%.4lf",exp(a));
}
void roun()
{
    double a;
    printf("Enter Number: ");
    scanf("%lf",&a);
    printf("\n%d",(int)round(a));
}
void facto()
{
    int n;
    printf("Enter A Non-negative Number: ");
    scanf("%d",&n);

    if(n < 0)
    {
        printf("\nFactorial Of Negative Number Is Not Defined");
    }
    else
    {
        long long result = 1;
        int i;
        for(i = 1; i <= n; i++)
        {
            result = result * i;
        }
        printf("\n%lld", result);
    }
}

int main()
{
    int x;
    while(1)
    {
        printf("===============scientific calculator================\n\n");
        printf("|                1.Addition                        |\n");
        printf("|                2.Subtraction                     |\n");
        printf("|                3.Multiplication                  |\n");
        printf("|                4.Division                        |\n");
        printf("|                5.Power                           |\n");
        printf("|                6.Square Root                     |\n");
        printf("|                7.Cube Root                       |\n");
        printf("|                8.Absolute Value                  |\n");
        printf("|                9.Modulus                         |\n");
        printf("|               10.Sin(D-R)                        |\n");
        printf("|               11.Cos(D-R)                        |\n");
        printf("|               12.Tan(D-R)                        |\n");
        printf("|               13.log                             |\n");
        printf("|               14.Exponential                     |\n");
        printf("|               15.Round                           |\n");
        printf("|               16.Factorial                       |\n");
        printf("|               17.Exit                            |\n");
        printf("\n===============scientific calculator================\n\n");
        printf("\nEnter Your Choice: ");
        scanf("%d",&x);

        if(x==1)
        {
            add();
        }
        else if(x==2)
        {
            sub();
        }
        else if(x==3)
        {
            mul();
        }
        else if(x==4)
        {
            divi();
        }
        else if(x==5)
        {
            powr();
        }
        else if(x==6)
        {
            sqr();
        }
        else if(x==7)
        {
            crt();
        }
        else if(x==8)
        {
            abso();
        }
        else if(x==9)
        {
            mod();
        }
        else if(x==10)
        {
            sine();
        }
        else if(x==11)
        {
            cosine();
        }
        else if(x==12)
        {
            tangent();
        }
        else if(x==13)
        {
            logari();
        }
        else if(x==14)
        {
            expon();
        }
        else if(x==15)
        {
            roun();
        }
        else if(x==16)
        {
            facto();
        }
        else if(x==17)
        {
            break;
        }
        else
        {
            printf("\nInvalid Choice.");
        }

        printf("\n\n\n");
    }
    return 0;
}
