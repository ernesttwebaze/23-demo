#include <stdio.h>

int main() {
    int birthYear, currentYear, age;

    printf("Enter the current year: ");
    scanf("%d", &currentYear);

    printf("Enter your birth year: ");
    scanf("%d", &birthYear);

    age = currentYear - birthYear;

    if (age < 0) {
        printf("Invalid input: Birth year cannot be in the future.\n");
    } else {
        printf("You are %d years old.\n", age);
    }

    return 0;
}
