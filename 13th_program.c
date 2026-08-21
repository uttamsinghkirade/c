/*Determine the over time pay of 10 employees*/
#include <stdio.h>
int main() {
    float a,b,c;
    printf("\nEnter the number of hour worked : ");
    scanf("%f",&a);
    if(a<=40)
    printf("There is no over time pay for you\n");
    else{
        b=a-40;
        c=b*120;
        printf("Your total overtime payment is %f\n",c);}
    return 0;


}