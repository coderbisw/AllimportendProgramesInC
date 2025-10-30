#include <stdio.h>

int main() {
    char name[100][50];  // Array to store names of 100 students, each name up to 50 characters
    int marks[100][6];   // Array to store marks of 100 students in 6 subjects
    char subjects[6][20] = {"Bengali", "English", "Geography", "History", "Math", "Physics"};  // Array of subjects

printf("-------------------------------------------------------------------------\n");
printf("|                         SCHOOL RESULT MANAGEMENT SYSTEM               |\n");
printf("-------------------------------------------------------------------------\n");
    for (int i = 0; i < 2; i++) {  // For 2 students (change to 100 to handle 100 students)
        printf("Enter name of student %d: ", i + 1);
        scanf("%s", name[i]);  // Input name

        // Loop to input marks for each subject
        for (int j = 0; j < 6; j++) {  // For each of the 6 subjects
            printf("Enter marks for %s: ", subjects[j]);
            scanf("%d", &marks[i][j]);  // Input marks (using & to store in the correct location)
        }
    }

    // Display the entered names and marks
    for (int i = 0; i < 2; i++) {  // For 2 students
        printf("\nStudent %d: %s\n", i + 1, name[i]);
        
        int totalMarks = 0;
        for (int j = 0; j < 6; j++) {  // For each subject
            totalMarks += marks[i][j];  // Sum the marks across all subjects
            printf("Marks in %s: %d\n", subjects[j], marks[i][j]);

            // Calculate percentage
            float percentage = (float) marks[i][j] / 100;  // Assuming each subject is out of 100
            if (marks[i][j] < 35) {
                printf("Grade: D (Fail)\n");
            } else if (percentage >0.75) {
                printf("Grade: A+ Excelent!\n");
            }else if (percentage == 0.75) {
                printf("Grade: A\n");
            }else if (percentage >= 0.60) {
                printf("Grade: B\n");
            } else if (percentage >= 0.50) {
                printf("Grade: C\n");
            }
        }

        // Calculate total percentage for the student
        float totalPercentage = (float)totalMarks / 600 * 100;  // Out of total 600 marks
        printf("Total Marks: %d/600\n", totalMarks);
        printf("Total Percentage: %.2f%%\n", totalPercentage);
    }

    return 0;
}
