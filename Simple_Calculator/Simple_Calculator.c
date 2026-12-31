#include <stdio.h>
#include <math.h>

double modulus(int,int); 
double division(double,double);  //funct prototype

void print_menu(); //funct prototype

int main(){
    int choice;
    double first,second,result;

    while (1){  //infinte loop  : means the condition is always TRUE(1). Therefore, the loop keeps running indefinitely.
    print_menu(); //funct call
    scanf("%d",&choice);
    if (choice == 7){ //LOOP STOP : to avoid number scanning in case,  choice 7 entered
        break;
    }

    if (choice <1 || choice >7){
        fprintf(stderr,"Invalid Menu Choice");
        continue;  // Come to menu again...
    }

    printf("\nPlease, enter the first number : ");
    scanf("%lf",&first);
    printf("\nAlso, enter the second number : ");
    scanf("%lf",&second);

    switch (choice)
    {
    case 1: //ADD
    result = first + second;
        break;
    case 2: //SUBTRACT 
    result = first - second;
        break;
    case 3: //MULTIPLY 
    result = first * second;
        break;
    case 4: //DIVIDE
    result = division(first,second);
        break;
    case 5: //MODULUS
    result = modulus(first,second);  // modulus applicable for integers only
        break;
    case 6: //POWER
    result = pow(first,second);
        break;
 
    }

    if (!isnan(result)){ //1. isnan(result) : isnan() is a predefined function provided by the C(math.h).It checks whether a given value is NAN or not and It returns 1 if the result is NAN ; 2. ! means NOT ; 3. Therefore, !isnan(result) is TRUE only when the result is NOT NAN.
        
         printf("\n Result of operation is : %.2lf \n\n",result);
    }
    else {
         printf("\nCalculation could not be performed!\n");
        
    }

    };

    return 0;
}

double division(double a,double b){
    if (b==0){
        fprintf(stderr,"Invalid Argument for Division");
        return NAN;

    }
    else {
        return a/b;
    }
}

double modulus(int a,int b){ //NAN is a floating-point value, so we need a floating-point return type to represent it. We use double as the return type because we need to return NAN when modulus by zero is attempted, even though the actual modulus calculation uses integers.
    if (b==0){
        fprintf(stderr,"Invalid Argument for Modulus"); //stderr - Displays error messages. It helps separate error messages from normal program output.
        return NAN; //NAN stands for Not A Number.It represents a value that is not a valid numerical result.  NAN == NAN   // FALSE ; NAN != NAN   // TRUE

    }
    else {
        return a%b;
    }
}


void print_menu(){
    printf("\n\n--------------------------------");
    printf("\n Welcome to Simple Calculator\n");
    printf("\n Choose one of the following options:");
    printf("\n1. Add");
    printf("\n2. Subtract");
    printf("\n3. Multiply");
    printf("\n4. Divide");
    printf("\n5. Modulus");
    printf("\n6. Power");
    printf("\n7. Exit");

    printf("\nNow enter your choice : ");

}
