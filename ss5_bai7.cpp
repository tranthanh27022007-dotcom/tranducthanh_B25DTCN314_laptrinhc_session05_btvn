#include <stdio.h>
#include <ctype.h>  

int main() {
    char ch;

    printf("Nhap mot ky tu: ");
    scanf("%c", &ch);

    if (ch >= 'a' && ch <= 'z') {
       
        printf("Chu hoa tuong ung: %c\n", toupper(ch));
    } 
    else if (ch >= 'A' && ch <= 'Z') {
        
        printf("Chu thuong tuong ung: %c\n", tolower(ch));
    } 
    else {
        
        printf("Khong phai chu cai.\n");
    }

    return 0;
}

