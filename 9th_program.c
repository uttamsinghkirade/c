#include <stdio.h>
int main() {
    int a,b;
    printf("\nEnter your number : ");
    scanf("%d",&a);
    b=a%2;
    if(b==0)
    printf("Your number is an even number\n");
    else
    printf("Your number is an odd number\n");
    return 0;
}