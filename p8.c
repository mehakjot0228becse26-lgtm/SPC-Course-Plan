#include <stdio.h>
#include <math.h>
int main()
{
    int x1,x2,y1,y2;
    printf("Enter two points to find the distance:\n");
    scanf("%d %d",&x1,&y1);
    scanf("%d %d",&x2,&y2);
    float s=sqrt((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
    printf("Distance=%f",s);
}