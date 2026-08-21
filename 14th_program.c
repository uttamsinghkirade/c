#include <stdio.h>
int main() {
    int a,b,c;
    printf("\nEnter the number : ");
    scanf("%d",&a);
    b=1;
    while(b<=a);
    {
        b++;
        c=b*1;
        printf("The factorial of the number is \n%d",c);
    }
    
    return 0;
}
