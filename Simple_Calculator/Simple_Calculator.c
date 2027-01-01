#include <stdio.h>
#include <math.h>

double modulus(int,int); 
double division(double,double); 

void print_menu(); 

int main(){
    int choice;
    double first,second,result;

    while (1){  
    print_menu(); 
    scanf("%d",&choice);
    if (choice == 7){ 
        break;
    }

    if (choice <1 || choice >7){
        // fprintf(stderr,"Invalid Menu Choice");
        printf("\nInvalid Menu Choice!!");
        continue;  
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
    result = modulus(first,second);  
        break;
    case 6: //POWER
    result = pow(first,second);
        break;
 
    }

    if (!isnan(result)){ 
        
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

double modulus(int a,int b){ 
    if (b==0){
        fprintf(stderr,"Invalid Argument for Modulus"); 
        return NAN; 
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
