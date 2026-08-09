# include <stdio.h>
int main() {
    float a,b,c,d;
    printf("\nEnter Ramesh basic salary:");
    scanf("%f",&a);
    b=0.4*a;
    c=0.2*a;
    d=a+b+c;
    printf("This is Ramesh basic salary%f\n",a);
    printf("This is Ramesh dearness allowance:%f\n",b);
    printf("This is Ramesh house rent allowance:%f\n",c);
    printf("This is Ramesh gross salary:%f\n",d);
    return 0;
}