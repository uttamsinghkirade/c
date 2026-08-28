#include <stdio.h>
int sum( int x,int y);
int main(){
    int a,b,s;
    printf("\nEnter your frist number : ");
    scanf("%d",&a);
    printf("\nEnter your second number : ");
    scanf("%d",&b);
    s=sum(a,b);
    printf("Sum is %d\n",s);
    return 0;


}
int sum(int x, int y){
    return x+y; 
}
