/*
Project Serial no. 5
Online Examination and Result System
Objective - Create a multiple-choice examination containing questions, options and correct answers. Calculate scores, display results and classify performance.
*/


#include <stdio.h>
#include <string.h>
#include <stdbool.h>

#define SUBJECT "C Programming"
#define MARKSPQ 1
#define MINUSPQ -0.25

int main()
{
    char line[1024];
    int marks = 0;
    int skipped_questions = 0;
    int total_questions = 0;
    int questions_attempted = 0;
    float wrong_answers=0;

    char valid_options[] = {'A', 'B', 'C', 'D', 'a', 'b', 'c', 'd', '1', '2', '3', '4', 'q'}; //q to skip the questions



    printf("-----------------------------------------------------------------------\n");
    printf("Welcome to The Examination System Interface:\n");
    printf("-----------------------------------------------------------------------\n");
    printf("Subject - %s\n", SUBJECT);
    printf("Marking Scheme: Correct +%d, Incorrect %.2f, Unattempted 0\n", MARKSPQ, MINUSPQ);
    printf("-----------------------------------------------------------------------\n");

    //Start of QUIZ
    FILE *fp = fopen("questions.csv", "r");
    if (fp == NULL)
    {
        perror("Unable to open file");
        return 1;
    }

    // Skips the header line
    fgets(line, sizeof(line), fp);

    // Read each subsequent line
    while (fgets(line, sizeof(line), fp))
    {
        // Remove trailing newline character
        line[strcspn(line, "\r\n")] = 0;

        char *question = strtok(line, ",");
        char *opt1 = strtok(NULL, ",");
        char *opt2 = strtok(NULL, ",");
        char *opt3 = strtok(NULL, ",");
        char *opt4 = strtok(NULL, ",");
        char *answer = strtok(NULL, ",");  
        char chosen_option;
        
        if (question && opt1 && opt2 && opt3 && opt4 && answer)
        {
            char correct_option = answer[1]; 
            
            printf("Q: %s\n", question);
            printf("A) %s  \nB) %s  \nC) %s  \nD) %s\n", opt1, opt2, opt3, opt4);
            total_questions++;

        // Accepting Student Input
        choseoption:
            printf("Enter your Choice: ");
            scanf(" %c", &chosen_option);

            // Validating User Input
            bool found = false;
            for (int i = 0; i < sizeof(valid_options); i++)
            {
                if (chosen_option == valid_options[i])
                {
                    found = true;
                    break;
                };
            }

            if (found != true)
            {
                printf("Invalid choice, please try again, enter q to skip the question.\n");
                goto choseoption;
            }
            else
            {   
                //Converting input in something we can process
                if(chosen_option=='a' || chosen_option=='1') {chosen_option='A';}
                else if(chosen_option=='b' || chosen_option=='2') {chosen_option='B';}
                else if(chosen_option=='c' || chosen_option=='3') {chosen_option='C';}
                else if(chosen_option=='d' || chosen_option=='4') {chosen_option='D';}

                if (chosen_option == correct_option)
                {
                    questions_attempted++;
                    marks++;
                }
                else if (chosen_option == 'q'){
                    skipped_questions++;
                }
                else{
                    wrong_answers++;
                }
                printf("-----------------------------------------------------------------------\n");
            }
        }
    }

    // DISPLAYING RESULT
    printf("-----------------------------------------------------------------------\n");
    printf("                   Examination Result                   \n");
    printf("-----------------------------------------------------------------------\n");
    printf("Total Questions: %d\n", total_questions);
    printf("Attempted Questions: %d\n", total_questions-skipped_questions);
    printf("Correct Questions: %d\n", questions_attempted);
    printf("Incorrect Questions: %d\n", total_questions - questions_attempted - skipped_questions);
    printf("Skipped Questions: %d\n", skipped_questions);

    int max_marks = total_questions*MARKSPQ;
    int positive_marks = marks*MARKSPQ;
    float negative_marks = wrong_answers*MINUSPQ;
    float total_marks = positive_marks + negative_marks;

    printf("Maximum Marks: %d\n", max_marks);
    printf("You Got %.2f marks\nTotal Positive Marks = %d \nTotal Negative Marks = %.2f\n", total_marks, positive_marks, negative_marks);

    if (max_marks!=0){
        printf("Percentage: %.2f %% \n", (total_marks*100)/max_marks);
    }
    printf("-----------------------------------------------------------------------\n");

    fclose(fp);
    return 0;
}

