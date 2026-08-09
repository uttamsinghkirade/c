#include <stdio.h>
int main() {
    int a,b,c,d,e,f,n;
    printf("\nEnter your amount : ");
    scanf("%d",&a);
    b=a/100;
    a=a%100;
    c=a/10;
    a=a%10;
    d=a/5;
    a=a%5;
    e=a/2;
    a=a%2;
    f=a/1;
    n=b+c+d+e+f;
    printf("Your total number of notes is : %d\n",n);
    printf("Number of Hundred Rs notes : %d\n",b);
    return 0;

}