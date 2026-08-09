# include <stdio.h>
int main() {
    float a,b,c,d,e;
    printf("\nEnter the distance between two cities in kilometers");
    scanf("%f",&a);
    b=a*1000;
    c=a*3280.84;
    d=a*39370.08;
    e=a*100000;
    printf("Distance between two cities in Kilometers:%f\n",a);
    printf("Distance between two cities in meters:%f\n",b);
    printf("Distance between two cities in feet:%f\n",c);
    printf("Distance between two cities in incs:%f\n",d);
    printf("Distance between two cities in centimeter:%f\n",e);
    return 0;
}