#include <stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    if(a%4==0 || a%7==0){
        printf("YES");
    }
    else if(a%4!=0 && a%7!=0){
        while(a!=0){
            if(a%10==7 || a%10==4){
            a=a/10;
            printf("YES");
            break;
        }
        else{
            printf("NO");
            break;
        }
        
    }}
    return 0;
}