
// You are given a task to serve a customer untill he is full

// syntax
/*
    while(condition) {

    }
*/

#include <stdio.h>

int main() {
    
    // creating and putting a value in a variable is called initalization
    int capacity = 10;
    
    while(capacity != 0) {
        printf("%d\n",capacity);
        capacity --;
    }
}