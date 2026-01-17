// If you want to stop the loop abruptly then you use break statement

#include <stdio.h>

int main() {
    int a = 3;
    for (int i = 0;i < 10; i ++) {
        if(i == a) {
            break;
        }
    }
}