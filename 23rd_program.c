#include <stdio.h>
void circle(float a);
void rectangel(float a,float b);
void squre(float a);
int main(){
    float x,y;
    printf("\nEnter the value for radius,side : ");
    scanf("%f",&x);
    printf("\nEnter the value for side : ");
    scanf("%f",&y);
    circle(x);
    rectangel(x,y);
    squre(x);
    return 0;
}
void circle(float a){
    printf("Area of circle is : %f\n",3.14*a);
}
void rectangel(float a,float b){
    printf("Area of rectangel is : %f\n",a*b);
}
void squre(float a){
    printf("Area of squre is : %f\n",a*a);
}