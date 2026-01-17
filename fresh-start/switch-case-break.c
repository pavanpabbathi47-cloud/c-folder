#include <stdio.h>

int main() {

  int var;
  
  // suppose user var lo 4 pettindu
  var = 4;
  
  switch(var) {
    case 1:
      printf("user chosed 1");
      break;
    case 2:
      printf("user chosed 2");
      break;
    case 3:
      printf("user chosed 3");
      break;
    case 4:
      printf("user chosed 4");
      break;
    default:
      printf("user didn't chose anything");
      break;
  }


  return 0;
}