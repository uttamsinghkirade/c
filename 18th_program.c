#include <stdio.h>
int main(){
    int a,b,c;
    printf("\nEnter any number : ");
    scanf("%d",&a);
    b=0;
    c=0;
    while(b<=a){
        c=c+b;
        b++;
    }
    printf("The sum of frist n number is : %d\n",c);
    return 0;
}