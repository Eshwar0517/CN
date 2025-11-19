#include <stdio.h>
#include<string.h>

int main() {
    // Write C code here
    int key,i;
    char plain[50],cipher[50];
    printf("enter plain text:");
    gets(plain);
    printf("enter key:");
    scanf("&d",&key);
    for(i=0;plain[i]!='\0';i++){
        cipher[i]=plain[i]+key;
    }
    cipher[i]='\0';
    printf("encrypted text is:");
    puts(cipher);
    for(i=0;cipher[i]!='\0';i++){
        plain[i]=cipher[i]-key;
    }
    plain[i]='\0';
    printf("decrypted text is:");
    puts(plain);

    return 0;
}
