#include <stdio.h>
int main(){
    int a,b,c;
    do{
        printf("\nEnter the number : ");
        scanf("%d",&a);
        if( a% 7 !=0 ) {
            break;
        }
    }while(1);
    printf("Your number is not divisible by seven.\nThank you.");
    return 0;

}