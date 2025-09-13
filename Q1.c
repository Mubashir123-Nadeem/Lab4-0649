#include <stdio.h>

int main() {
    float bill, finalAmount;

    printf("Enter total bill amount: ");
    scanf("%f", &bill);

    if (bill > 5000) {
        finalAmount = bill - (bill * 0.10);
    } 
    else {
        finalAmount = bill;
    }

    printf("Final payable amount = %f\n", finalAmount);

    return 0;
}