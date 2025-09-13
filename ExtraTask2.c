/*Ask the user to enter its nationality and age and
if the age is greater than 18 and  nationality is Pakistani
print you are eligible otherwise not*/

#include <stdio.h>
#include <string.h>

int main() {
    char nationality[30];
    int age;

    printf("Enter your nationality: ");
    scanf("%s", nationality);

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age > 18 && strcmp(nationality, "Pakistani") == 0) {
        printf("You are eligible\n");
    } else {
        printf("You are not eligible\n");
    }

    return 0;
}
