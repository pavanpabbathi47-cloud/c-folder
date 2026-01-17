// Write a C program to check if the person is adult or not. I want you to print the output

// 1) store the age of the person in a variable.
// 2) check if person's age is above 18 -> adult
// 3) else -> not adult
#include <stdio.h>

int main() {

    // Syntax of if-else statements
    /*
        if(condition) {
            .....
        }
        else {
            .....
        }

    */ 

    // syntax of for arrays (collection of same data typ elemnents of fixed length)
    /*
        int arr[3] = {20,18,12};
    */
    
    // syntax of for loop (for loop is responsible for looping certain times (fixed number of times))
    /*
        for(int i = 0;i < 3; i ++) {
            ....
            .....
            ....
        }
    */

    // I've created an array to store ages of 3 friends which are then checked for adult or not.
    int srh[3] = {20,18,12}; // Note: array indicies start with 0


    // I want to check 3 persons right. So... I need to check the same condition 3 times for that I need to write a loop.

    for(int i = 0; i < 3; i ++) { // 0,1,2
        
        // This code will check if a person (singluar) is adult or not
        if(srh[0]>18){ 
            printf("he is adult");
        }
        else {
            printf("he is not adult");
        }
    }

    return 0;

}