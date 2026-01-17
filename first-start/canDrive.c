
// Write a C Program to check if a person can drive or not.
// A person can drive only if he is adult
// and if the person is male. 
// you can mark the person as male if he is 1 else 0

// Logical operators 
// AND ante enti??? --> rendu true vundali avuna?
// OR ante enti??? --> any one should be true
// NOT enti? reverse chesthadhi.

// operators: unary -> !, binary +,-,*,/, ternary: ?: (conditional operator)
// !b -> unary

#include <stdio.h>

int main() {

    int age = 22;
    int gender = 1;
    
    // relational operators
    /*
        >= greater than equal to
        <= less than equal to
        < less than
        > greater than
        == equal to 
        != not equal to
    */
    
    if(age >= 18 && gender == 1) {
        printf("Can drive");
    }
    else {
        printf("Cannot drive");
    }
}
