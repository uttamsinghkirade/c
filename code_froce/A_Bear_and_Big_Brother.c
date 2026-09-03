#include <stdio.h>
int main(){
    int a,b,i=0;
    scanf("%d%d",&a,&b);
    while(a<=b){
        a=3*a;
        b=2*b;
        i++;
    }
    printf("%d",i);
    return 0;
}