
// pointers thelvali.

// pointers in c are special type of variables which store the address of another variable

// pointer ki gudda theeta ekkuva vaadu vaadi pani chuskokunda inkokani gudhda thenguthadu.

// address vunte oka person dhi ah person mana tho vunnatte.


#include <stdio.h>

int main() {

    // variable creation
    int a = 10;
    
    // pointer creation
    int *b = &a;  // -> &a enti ante address operator, * => de referencing operator

    printf("%d", b); // It will print the address of a
    printf("%d", *b); // It will print the value at address b

}