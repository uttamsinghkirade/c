#include <stdio.h>
int main() {
    float a,b,c,d;
    printf("\nEnter cost price of product : ");
    scanf("%f",&a);
    printf("\nEnter selling price of product : ");
    scanf("%f",&b);
    c=b-a;
    d=a-b;
    if(b>a)
    printf("The seller is in profit by amount : %f\n",c);
    if(a>b)
    printf("The seller is in loss by amount : %f\n",d);
    if(a==b)
    printf("There is no profit or loss made by the seller");
    return 0;
}