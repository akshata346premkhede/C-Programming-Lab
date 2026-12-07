#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(int number) {
        int i;
        for(i=2;i<number;i++){
        if(number%i==0)
        break; } if(i==number) return 1; else return 0;
}

// Function to check if a number is an Armstrong number
int is_armstrong(int n) {
        int temp = n;
        int sum = 0;
        int k = log10(temp)+1;
        while(temp>0) {
                int digit = temp %10;
                sum+= pow(digit,k);
                temp/=10;
        }
        return(sum == n);


}

int main() {
        int n;

        // Input from the user
        scanf("%d", &n);

        // Check if the number is prime
        if (is_prime(n))
                printf("%d is prime\n", n);
        else
                printf("%d is not prime\n", n);

        // Check if the number is an Armstrong number
        if (is_armstrong(n))
                printf("%d is Armstrong\n", n);
        else
                printf("%d is not Armstrong\n", n);

        return 0;
}
