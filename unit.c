#include <stdio.h>
int main()
{
    float a;
    printf("Enter units:");
    scanf("%f", &a);
    if(a<=50)
    {
        printf("Free of cost");
    }
    else if(a>50&&a<=100)
    {
        printf("Bill Amount:%.3f", a*5);
    }
    else if(a>100&&a<=200)
    {
        printf("Bill Amount:%.3f", a*7*0.18+a*7);
    }
    else
    {
        printf("Bill Amount:%.3f", a*9*0.20+a*9);
    }
}