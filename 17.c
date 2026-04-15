#include <stdio.h>

#define MAX_STUDENTS 100
#define NAME_LENGTH 50

// Function prototypes
void enterNumberOfStudents(int *num_students);
void enterNamesAndScores(char names[MAX_STUDENTS][NAME_LENGTH], int scores[MAX_STUDENTS], int num_students);
float calculateAverage(int scores[MAX_STUDENTS], int num_students);
void printStudentsAboveAverage(char names[MAX_STUDENTS][NAME_LENGTH], int scores[MAX_STUDENTS], int num_students, float average);

int main() {
    int num_students;
    char names[MAX_STUDENTS][NAME_LENGTH]; // Static array for names
    int scores[MAX_STUDENTS];               // Static array for scores
    float average;

    enterNumberOfStudents(&num_students);
    enterNamesAndScores(names, scores, num_students);
    average = calculateAverage(scores, num_students);

    printf("\nStudent Names and Scores:\n");
    for (int i = 0; i < num_students; i++) {
        printf("Name: %s, Score: %d\n", names[i], scores[i]);
    }

    printStudentsAboveAverage(names, scores, num_students, average);

    return 0;
}

// Function to enter the number of students
void enterNumberOfStudents(int *num_students) {
    printf("Enter the number of students (max %d): ", MAX_STUDENTS);
    scanf("%d", num_students);

    // Check if the number of students exceeds the maximum allowed
    if (*num_students > MAX_STUDENTS || *num_students < 1) {
        printf("Invalid number of students! Setting to %d.\n", MAX_STUDENTS);
        *num_students = MAX_STUDENTS;
    }
}

// Function to enter names and scores
void enterNamesAndScores(char names[MAX_STUDENTS][NAME_LENGTH], int scores[MAX_STUDENTS], int num_students) {
    for (int i = 0; i < num_students; i++) {
        printf("Enter name for student %d: ", i + 1);
        scanf("%s", names[i]);  // Read student name
        printf("Enter score for student %d: ", i + 1);
        scanf("%d", &scores[i]); // Read student score
    }
}

// Function to calculate the average score
float calculateAverage(int scores[MAX_STUDENTS], int num_students) {
    int total = 0;
    for (int i = 0; i < num_students; i++) {
        total += scores[i];
    }
    return (float)total / num_students;
}

// Function to print students who scored above average
void printStudentsAboveAverage(char names[MAX_STUDENTS][NAME_LENGTH], int scores[MAX_STUDENTS], int num_students, float average) {
    printf("\nStudents who scored above average (%.2f):\n", average);
    for (int i = 0; i < num_students; i++) {
        if (scores[i] > average) {
            printf("%s\n", names[i]);
        }
    }
}
