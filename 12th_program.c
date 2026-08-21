#include <stdio.h>
int main() {
    float a,b,c;
    printf("\nEnter your first side of triangle : ");
    scanf("%f",&a);
    printf("\nEnter your second side of triangle : ");
    scanf("%f",&b);
    printf("\nEnter your thrid side of triangle : ");
    scanf("%f",&c);
    if(a+b<c || a+c<b || b+c<a)
    printf("your triangle is a invalid triangle\n");
    else
    printf("your triangle is a valid triangle\n");
    return 0;

}