#include <stdio.h>
int main() {
    int a,b;
    printf("\nEnter any number : ");
    scanf("%d",&a);
    b=0;
    while(b<=a){
        printf("%d\n",b);
        b++;
    }
    return 0;
}