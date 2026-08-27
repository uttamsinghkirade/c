#include <stdio.h> 
int main() {
    int a,b,c;
    printf("\nEnter any number : ");
    scanf("%d", &a);
    b=1;
    c=1;
    for(b=1;b<=a;b++){
        c=b*c;
    }
    printf("The factorial of your number is : %d\n",c);
    return 0;
}