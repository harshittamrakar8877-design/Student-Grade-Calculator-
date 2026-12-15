
#include <stdio.h>

int main() {
    char name[50];
    int roll, marks[5], total = 0;
    float percentage;

    printf("Enter Student Name: ");
    scanf("%49s", name);

    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    for(int i = 0; i < 5; i++) {
        printf("Enter marks of subject %d: ", i + 1);
        scanf("%d", &marks[i]);

        total += marks[i];
    }

    percentage = total / 5.0;

    printf("\n----- Student Result -----\n");
    printf("Name: %s\n", name);
    printf("Roll Number: %d\n", roll);
    printf("Total Marks: %d/500\n", total);
    printf("Percentage: %.2f%%\n", percentage);

    if(percentage >= 90)
        printf("Grade: A+\n");
    else if(percentage >= 80)
        printf("Grade: A\n");
    else if(percentage >= 70)
        printf("Grade: B\n");
    else if(percentage >= 60)
        printf("Grade: C\n");
    else if(percentage >= 40)
        printf("Grade: D\n");
    else
        printf("Grade: F\n");

    if(percentage >= 40)
        printf("Result: PASS\n");
    else
        printf("Result: FAIL\n");

    return 0;
}
