/*Ask user its Email and password and give access 
if correct scan email first and if email equals to 
admin@gmail.com then ask for the password
which should be admin123*/

#include <stdio.h>
#include <string.h>

int main() {
    char email[50];
    char password[30];

    printf("Enter your email: ");
    scanf("%s", email);               

    if (strcmp(email, "admin@gmail.com") == 0) {
        printf("Enter your password: ");
        scanf("%s", password);        
        if (strcmp(password, "admin123") == 0) {
            printf("Access Granted\n");
        } else {
            printf("Access Denied\n");
        }
    } else {
        printf("Access Denied\n");
    }

    return 0;
}
