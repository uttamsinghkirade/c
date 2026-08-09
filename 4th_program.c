# include <stdio.h>
int main() {
    int a,b,k,d,e,g;
    float h;
    printf("\nEnter your five subject mark:");
    scanf("%d%d%d%d%d",&a,&b,&k,&d,&e);
    g=a+b+k+d+e;
    h=g/5;
    printf("your total marks is:%d\n",g);
    printf("This is your total percentage score:%f\n",h);

    return 0;

}