
#include <stdio.h>
#include <string.h>

int main() {

    const char storedUsername[] = "user123";
    const char storedPassword[] = "pass456";

    char inputUsername[50];
    char inputPassword[50];

    printf("Enter username: ");
    scanf("%49s", inputUsername);

    if (strcmp(inputUsername, storedUsername) == 0) {
        printf("Enter password: ");
        scanf("%49s", inputPassword);

        if (strcmp(inputPassword, storedPassword) == 0) {
            printf("Login successful!\n");
        } 
        else {
            printf("Incorrect password\n");
        }
    } 
    else {

        printf("Username not found\n");
    }

    return 0;
}
