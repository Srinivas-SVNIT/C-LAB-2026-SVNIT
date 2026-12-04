//Q7 finding area of the triangle for any 3 given cartesian points
#include <stdio.h>
int main()
{
    float x1,y1,x2,y2,x3,y3, area;
    printf("So the points of the triangle are---\n");
    printf("x1=");scanf("%f",&x1);
    printf("y1=");scanf("%f",&y1);
    printf("x2=");scanf("%f",&x2);
    printf("y2=");scanf("%f",&y2);
    printf("x3=");scanf("%f",&x3);
    printf("y3=");scanf("%f",&y3);
    area = ((x1 * y2) - (x2 * y1) - (x1 * y3) + (x3 * y1) + (x2 * y3) - (x3 * y2)) / 2;
    if (area<0){area= -area;}
    printf ("the area of the triangle formed by these three points is ->\t%f",
            area);
    return 0;
}