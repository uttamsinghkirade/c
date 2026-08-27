//Table of number input by user.
#include <stdio.h>
int main(){
    int a,b,c;
    printf("\nEnter the number of which you want table : ");
    scanf("%d",&a);
    b=1;
    while(b<=10){
        c=a*b;
        printf("%d\n",c);
        b++;
    }
    return 0;
}