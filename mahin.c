#include <stdio.h>

int main() {
    int score = 0;
    int answer;

    printf("=== Welcome to the Quiz ===\n\n");

    // Question 1
    printf("1. What is the capital of India?\n");
    printf("1) Mumbai\n2) Delhi\n3) Chennai\n4) Kolkata\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);

    if (answer == 2) {
        printf("Correct!\n\n");
        score++;
    } else {
        printf("Wrong! Correct answer is Delhi.\n\n");
    }

    // Question 2
    printf("2. Which language is used for system programming?\n");
    printf("1) Python\n2) Java\n3) C\n4) HTML\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);

    if (answer == 3) {
        printf("Correct!\n\n");
        score++;
    } else {
        printf("Wrong! Correct answer is C.\n\n");
    }

    // Question 3
    printf("3. What is 5 + 3?\n");
    printf("1) 6\n2) 7\n3) 8\n4) 9\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);

    if (answer == 3) {
        printf("Correct!\n\n");
        score++;
    } else {
        printf("Wrong! Correct answer is 8.\n\n");
    }

    // Question 4
    printf("4. Which is an input device?\n");
    printf("1) Monitor\n2) Keyboard\n3) Printer\n4) Speaker\n");
    printf("Enter your answer: ");
    scanf("%d", &answer);

    if (answer == 2) {
        printf("Correct!\n\n");
        score++;
    } else {
        printf("Wrong! Correct answer is Keyboard.\n\n");
    }

    // Final Score
    printf("=== Quiz Completed ===\n");
    printf("Your Score: %d/4\n", score);

    return 0;
}