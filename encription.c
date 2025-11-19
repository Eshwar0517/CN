#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_LENGTH 50
int main() {
    int i, kl;
    char cipher[MAX_LENGTH], plain[MAX_LENGTH];
    char key[MAX_LENGTH];
    
    printf("Enter plain text: ");
    if (fgets(plain, MAX_LENGTH, stdin) == NULL) {
        perror("Error reading plain text");
        return EXIT_FAILURE;
    }
    
    plain[strcspn(plain, "\n")] = '\0';

    printf("Enter the encryption key: ");
    if (fgets(key, MAX_LENGTH, stdin) == NULL) {
        perror("Error reading key");
        return EXIT_FAILURE;
    }
    
    key[strcspn(key, "\n")] = '\0';
    kl = strlen(key);
    
    for (i = 0; plain[i] != '\0'; i++) {
        cipher[i] = plain[i] ^ key[i % kl]; 
    }
    cipher[i] = '\0';
    
    printf("Encrypted text is: ");
    puts(cipher);

    printf("Decrypted text is: ");
    for (i = 0; cipher[i] != '\0'; i++) {
        plain[i] = cipher[i] ^ key[i % kl]; 
    }
    plain[i] = '\0'; 
    puts(plain);
    return 0;
}