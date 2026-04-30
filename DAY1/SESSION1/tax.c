#include <stdio.h>

int main() {
    float income, tax = 0;

    printf("--- Simple Income Tax Calculator ---\n");
    printf("Enter your total annual income: ");
    scanf("%f", &income);

    
    if (income <= 10000) {
        tax = 0; 
    } 
    else if (income <= 30000) {
        
        tax = (income - 10000) * 0.10;
    } 
    else if (income <= 60000) {
        // 10% on the 20k bracket + 20% on the rest
        tax = (20000 * 0.10) + (income - 30000) * 0.20;
    } 
    else {
        // 10% on 20k + 20% on 30k + 30% on the rest
        tax = (20000 * 0.10) + (30000 * 0.20) + (income - 60000) * 0.30;
    }

    printf("\nTotal Income: $%.2f", income);
    printf("\nTotal Tax Owed: $%.2f", tax);
    printf("\nNet Income: $%.2f\n", income - tax);

    return 0;
}