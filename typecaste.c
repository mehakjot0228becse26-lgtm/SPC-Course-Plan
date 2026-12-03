#include <stdio.h>
#include <math.h>
int main()
{
    //implicit conversion- compiler automatically converts the data type.
    int a=10;
    float b=a;
    printf("%f\n", b);
    //explicit conversion- user needs to convert data type in code manually.
    int  x=13;
    int y=4;
    float z=(float)x/y;
    printf("%f\n", z);
    // character to int
    char ch='A';
    int res=(int)ch;
    printf("%d", res);
}