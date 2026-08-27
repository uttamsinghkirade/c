
#include <stdio.h>
int main() {
    int a, b, c;
    printf("\nEnter the number : ");
    scanf("%d", &a);
    b = 1;
    c = 1;                 
    while (b <= a) {
        c = c * b;          
        b++;
    }
    printf("The factorial of the number is \n%d", c);
    return 0;
}