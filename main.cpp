#include<stdio.h>
int main() {
    int choice;
    printf("=============================================================================\n");
    printf("\t\tSTUDENT PERFORMANCE TRACKER\n");
    printf("=============================================================================\n");
    printf("1. Student Result Calculator\n");
    printf("2. Best two scores\n");
    printf("3. Basic Calculator\n");
    printf("4. Number Analysis\n");
    printf("5. Unit converter\n");
    printf("6. GCD Calculator\n");
    printf("7. Factorial Calculator\n");
    printf("8. Power Calculator\n");
    printf("9. Exit\n\n");
     printf("=============================================================================\n");
     printf("Enter your choice: ");
     scanf("%d", &choice);
     if(choice == 9){
        printf("Exiting the program...\n");
        return 0;
     }
     switch(choice){
        case 1:
            student_result_calculator();
            break;

        case 2:
            best_two_scores(); 
            break;

        case 3:
            basic_calculator();
            break;

        case 4:
            number_analysis();
            break;

        case 5:
            unit_converter();
            break;
        
        case 6:
            GCD();
            break;
        
        case 7:
            factorial_calculator();
            break;

        case 8:
            power_calculator();
            break;
     }
    return 0;

}
