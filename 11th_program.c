/*# include <stdio.h>
int main() {
    char a;
    printf("\nEnter the character from keyboard: ");
    scanf("%c",&a);
    if(a>=65 && a<=90)
    printf("The character is an uppercase letter\n");
    if(a>=97 && a<=122)
    printf("The character is a lowercase letter\n");
    if(a>=48 && a<=57)
    printf("The character is a digit\n");
    if((a>=0 && a<97) || (a>57 && a<65) || (a>90 && a<97) || a>122)
    printf("The character is a special symbol\n");
    return 0;
}*/
#include <stdio.h>

int main() {
    char a;

    printf("Enter the character from keyboard: ");
    // Note the space before %c -> skips newlines, spaces, and tabs
    scanf(" %c", &a);

    if (a >= 'A' && a <= 'Z') {
        printf("The character is an uppercase letter\n");
    } 
    else if (a >= 'a' && a <= 'z') {
        printf("The character is a lowercase letter\n");
    } 
    else if (a >= '0' && a <= '9') {
        printf("The character is a digit\n");
    } 
    else {
        printf("The character is a special symbol\n");
    }

    return 0;
}




NOT WORKING