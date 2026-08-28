#include <stdio.h>
void loop(int y);
int main(){
    int a,b;
    printf("Enter your number : ");
    scanf("%d",&a);
    loop(a);
    return 0;


}
void loop(int y){
    int x;
    for( x=1; x<=10;x++){
        printf("%d",x*y\n);
    }
}