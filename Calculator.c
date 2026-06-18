#include <stdio.h>
int main ()

{
    float number1;
    char op;
    float number2;

    printf("Enter first Number: \n");
    scanf ("%f", &number1);

    printf("Enter second Number: \n");
    scanf ("%f", &number2);

      printf("Enter the operator (+ - * /):\n");
    scanf ("%c", &op);

    switch(op)
{
        case '+':
          
            printf("Result = %.2f\n", number1 + number2);
            break;
    
        case '-':
          
            printf("Result = %.2f\n", number1 - number2);
            break;
    
        case '*':
          
            printf("Result = %.2f\n", number1 * number2);
            break;

        case '/':
            if(number2 != 0)
            printf("Result = %.2f\n", number1 / number2);
            else
            printf("Error: Division by zero!\n");
            break;
    
        default:
    
            printf("Invalid operator\n");
          }
    
        return 0;
}