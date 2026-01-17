//check if 9 is prime or not
//let i be a positive integer 
//

// prime number ante oka number ki 2 factors mathram ah vuntayi
// 2 kante factors vunte? not prime
// 2 factors ah vunte? prime

// 4 --> 1,2,4 (for loop)

// 4 -> 1,2,4
// 4/0 -> 
// 4/1 -> remainder 0
// 4/2 -> remainder 0
// 4/3 -> remainder 1 (do not include)
// 4/4 -> remainder 0 



// 1) manam em chesam? oka number ki factors kanukkovali ani daani ni 1 nunchi ah number varaku iterate chesam
// for(int i=1;i<4;i++) {
// }
// 2) factors kanukkovali ante ela? --->>>>>>>> (divide cheyyali) (remainder kavali so manam em use cheyyali)
// 4/i

// if(4%i == 0) {
//    
// }



#include<stdio.h>
int main(){ 

    /*
    // factors of a number
    for(int i = 1; i <= 4; i ++) {
        if(4%i==0){
            printf("%d\n",i);
        }
    }
    for(int i = 1; i <= 4; i ++) {
        if(4%i==0){
            printf("%d\n",i);
        }
    }
    */
   
   // count the factors of a number
   for(int j = 1;j <= 10; j ++) {
        int n=j;
        int count = 0;
        for(int i = 1; i <= n; i ++) {
            if(n%i==0){
                count ++;
            }
        }
      //  printf("%d\n", count);
     
        if(count > 2) {
            printf("%d is not a prime\n",j);
        }
       else {
        printf("%d is a prime\n",j);
       }
        
    }
}