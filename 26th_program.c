// converting binary value to integer value.
#include <stdio.h>
#include <math.h>
int main(){
    int n,i,j,k=0,l,m=0;
    printf("\nEnter your binary value : ");
    scanf("%d",&n);
    while(n>0){
        i=n%10;
        k++;
        j=pow(2,k);
        l=i*j;
        m+=l;
        
        n=n/10;



    }
    printf("%d",m);
    return 0;

}