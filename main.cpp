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
            int a, b;
            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);
            int gcd = GCD(a, b);
            printf("GCD: %d\n", gcd);
            break;
        
        case 7:
            int n;
            printf("Enter a number: ");
            scanf("%d", &n);
            int fact = factorial(n);
            printf("Factorial: %d\n", fact);
            break;

        case 8:
            power_calculator();
            break;
        
        case 9:
            printf("Exiting the program...\n");
            return 0;

        default:
            printf("Invalid choice. Please try again.\n");
     }
    return 0;

}
   
    int GCD(int a, int b){
        while(b != 0){
            if(a%b ==0){
                return b;
            }
            else{
                int rem = a%b;
                int gcd = GCD(b, rem);
                return gcd;
            }
        }   
    }
    int factorial(int n){
        if(n ==0|| n == 1){
            return 1;
        }
        else{
            int fact = n * factorial(n - 1);
            return fact;
        }
    }
    int basic_calculator()
{
    int choice ;
    float num1 , num2 , result;

    printf("********MENU******** \n");
     printf("1) Add \n");
      printf("2) Subtract \n");
       printf("3) Divide \n");
        printf("4) Multiply \n");
         printf("5) Exit \n");
    

         printf("Enter the choice = ");
         scanf("%d" , &choice);
         
          while(choice>=5)
         {
            return -1;
            break;
         }

         printf("Enter the number 1 =  ");
         scanf("%f" , &num1);
         printf("Enter the number 2 =  ");
         scanf("%f" , &num2);

         switch(choice)
         {
            case 1:
            result = num1+num2;
            printf(" The Result is = %0.0f" , result);
            break;

            case 2:
            result = num1 - num2;
            printf(" The result is = %0.0f" , result);
            break;

            case 3:
            if(num2==0)
            {
                printf(" 0 can't be multiplied");
                break;
            }

            result = num1 * num2;
            printf(" The result is = %0.0f", result);
            break;

            case 4 :
            if(num2==0)
            {
                printf(" The denominator should not be 0");
                break;
            }
            else
            {
                result = num1/num2;
                printf(" The result is = %0.2f" , result);
                break;
            }

         }
         void best_two_scores(){
            int n1, n2, n3;
            printf("enter the first number: \n");
            scanf("%d", &n1);
            printf("enter the second number: \n");
            scanf("%d", &n2);
            printf("enter the third number: \n");
            scanf("%d", &n3);
            if(n1 >= n2 && n1 >= n3) {
                if (n2 >= n3) {
                    printf("The best two scores are: %d and %d\n", n1, n2);
                } else {
                    printf("The best two scores are: %d and %d\n", n1, n3);
                }
            } else if (n2 >= n1 && n2 >= n3) {
                if (n1 >= n3 ) {
                    printf("The best two scores are: %d and %d\n", n2, n1);
                } else {
                    printf("The best two scores are: %d and %d\n", n2, n3);
                }
            } else {
                if (n1 >= n2) {
                    printf("The best two scores are: %d and %d\n", n3, n1);
                } else {
                    printf("The best two scores are: %d and %d\n", n3, n2);
                }
            }

          }
           void power_calculator(){
            int base, exponent;
            long long result = 1;
            printf("Enter base: ");
            scanf("%d", &base);
            printf("Enter exponent: ");
            scanf("%d", &exponent);
            for(int i = 0; i < exponent; i++) {
                result *= base;
            }
            printf("%d raised to the power of %d is %lld\n", base, exponent, result);
           }
}