#include <stdio.h>
// Arithmetic operations:
float add(float x, float y){
     return x+y;
 }
float divide(float x, float y){
    return x/y;
}
float multiply(float x, float y){
    return x*y;
}
float subtract(float x, float y){
    return x-y;
}
 // return a pointer to the chosen math function:
    float (*select())(float, float){
    int option;
    printf("Select your operator:\n");
    printf("1) Add.\n");
    printf("2) Divide.\n");
    printf("3) Multiply.\n");
    printf("4) Subtract.\n");
    printf("option:");
    scanf("%d", &option);
    // We can use either if else if loop or switch case:
    switch(option){
        case 1: return add;
        case 2: return divide;
        case 3: return multiply;
        case 4: return subtract;
        default: return NULL;
    }
}

int main() {
float num1, num2; 
   
  float  (*operation)(float, float)= select();
    // Prevent crash.
    if(operation == NULL){
        printf("Invalid option selected.\n");
        return 1;
    }
    printf("Enter 2 numbers: ");
    scanf("%f", &num1);
    scanf("%f", &num2);
    // prevent division by zero.
    if(operation == divide && num2== 0){
        printf("Error\n");
        return 1;
    }
    printf("Answer: %f", operation(num1,num2));

    return 0;
}
