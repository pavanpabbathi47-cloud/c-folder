// create a function to check if a number is even or not

// functino is your servant. You give work to him. His responsiblity is to do that work. 

// types of functions
// no parameter, no return value       0, 0
// no paramter, return value           0, 1
// parameter, no return value          1, 0
// parameter, return value             1, 1

// parameter -> ante nuv nee servant ki iche tools or inputs
// return -> ante nee servant neeku in return ga pani chesi thechina work (output)

// so... nee case lo function ki input ivvali. so return kuuda kavali

// function ki syntax:
/*
    <return data type> function_name(<datatype1> var_name, <datatype2> var_name){
        ...
    }

    example
    int even-or-not(int num) {
        if(num % 2 == 0) {
            return 1;
        }
        else {
            return 0;
        }
    }
*/

#include <stdio.h>

// function declaration and defintion -> you've created the servant and told what servant will do
int even_or_not(int num) {
    if(num % 2 == 0) {
        return 1;
    }
    else {
        return 0;
    }
}

int main()
{
    int number = 20;

    int output = even_or_not(number);

    if(output == 1) {
        printf("even");
    }
    else {
        printf("odd");
    }

}
