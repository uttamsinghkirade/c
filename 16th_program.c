#include <stdio.h>
int main() {
    int a,b,c,d;
    printf("\nEnter your base number : ");
    scanf("%d",&a);
    printf("\nEnter your power number : ");
    scanf("%d",&b);
    c=d=1;
    while(c<=b){
        d=d*a;
        c++;
    }
    printf("your number is : %d\n",d);
    return 0;
}