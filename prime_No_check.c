





#include <stdio.h>
#include <stdbool.h>



void checkPrimeOrNot(int n,int *countprime,int *countnonprime){
bool is_prime_number = true; 

if (n <= 1) {
        is_prime_number = false;
    }
    else if (n == 2) {
        is_prime_number = true;
    }
    // Special case for 2 (the smallest prime number)
    else {
        // Check divisibility from 2 to sqrt(n)
        for (int i = 2; i <= n/2; i++) {
            if (n % i == 0) {  // If divisible, it's not a prime
                is_prime_number = false;
                break;
            }
        }
    }

    // Output result
    if (is_prime_number) {
        printf("%d is a prime number.\n", n);
        (*countprime)++;
       
    } else {
        printf("%d is not a prime number.\n", n);
        (*countnonprime)++;
        
    }
    

}


int main() {
    int n;
    int countprime = 0;
    int countnonprime = 0;
    printf("Enter number: ");
    scanf("%d", &n);
    for(int i = 0;i<=n;i++){
    checkPrimeOrNot(i,&countprime,&countnonprime);

    }
    printf("Total %d numbers are primes from 0 to %d.\n",countprime,n);
    printf("Total %d numbers are non-primes from 0 to %d.\n",countnonprime,n);
    

    return 0;
}



















// #include<stdio.h>

// void Is_prime_number(int n){

// if(n<=1){
//     printf("%d is not a prime number.\n",n); 
   
// }

// else if(n%2==0){
//      printf("%d is not a prime number.\n",n); 
     
// }
// else{
//   printf("%d is a prime number.\n",n); 
  
// }


// }


// int main(){
// int prime;
// printf("Enter number to check prime or not\n");
// scanf("%d",&prime);
// for(int i = 0;i<=prime;i++){
// Is_prime_number(i);

// }

// }

















// #include<stdio.h>

// void Is_prime_number(int n){

// if(n<=1){
//     printf("%d is not a prime number.\n",n); 
   
// }

// else if(n%2==0){
//      printf("%d is not a prime number.\n",n); 
     
// }
// else{
//   printf("%d is a prime number.\n",n); 
  
// }


// }


// int main(){
// int prime;
// printf("Enter number to check prime or not\n");
// scanf("%d",&prime);
// for(int i = 0;i<=prime;i++){
// Is_prime_number(i);

// }

// }