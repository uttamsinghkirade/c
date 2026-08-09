#include <stdio.h>
#include <math.h>
int main() {
    float a,b,c,d,e;
    printf("\nEnter your length of three sides of triangle");
    scanf("%f%f%f",&a,&b,&c);
    d=(a+b+c)/2;
    e=sqrt(d*(d-a)*(d-b)*(d-c));
    printf("Area of triangle is : %f\n",e);
    return 0;
}