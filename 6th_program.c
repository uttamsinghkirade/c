#include <stdio.h>
int main() {
    int a,b,c,d,e,f,g;
    printf("\nEnter a five digit number : ");
    scanf("%d",&a);
    b=a%10;
    a=a/10;
    c=a%10;
    a=a/10;
    d=a%10;
    a=a/10;
    e=a%10;
    a=a/10;
    g=a%10;
    f=b*10000+c*1000+d*100+e*10+g;
    printf("%d\n",f);
    return 0;
}