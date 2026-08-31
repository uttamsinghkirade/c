//converting decimal value to binary value.
#include <stdio.h>
int main(){
    int n,a=0;
    int j=1;
    printf("\nEnter the number : ");
    scanf("%d",&n);
    while(n>0){
        
        int i=n%2*j;
        a+=i;
        n=n/2;
        j=j*10;
    }
    printf("%d",a);
    return 0;
}