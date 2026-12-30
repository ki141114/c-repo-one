// C program to print a pascal triangle with a user inputted row count
// works until 29! wow O.o
#include <stdio.h>

unsigned long combination(int n, int k){
    k = (k > n - k) ? k : (n - k);
    // converts like C(22, 6) into C(22, 16) 
    // C(n, k) = (n! / k!)  /  (n - k)!
    unsigned long long numerator = 1;
    unsigned long long denumerator = 1;
    for(int i = (n - k); i > 1; i--){
        denumerator *= i;
    }
    for(n; n > k; n--){
        numerator *= n;
    }
    return numerator/denumerator;
}

void pascal_triangle(int row){
    for(int i = 0; i <= row; i++){
        for(int j = 1; j <= (row - i); j++){
            printf("     "); // space for filler
        }
        for(int j = 0; j <= i; j++){
            printf("%8lu  ", combination(i, j));
        }
        printf("\n");
    }
}

int main(){
    printf("Welcome to Pascal's T Printer (experimental)\n\n");

    int row = 0;
    int is_running = 1;
    while (is_running){
        printf("Enter row: ");
        scanf("%d", &row);
        if(row >= 0 && row <= 29){
            pascal_triangle(row);
            is_running = 0;
        } else {
            printf("\n(!) Please enter a positive integer, with max value of 29 (better than last time)\n\n");
        }
    }
    

    
    return 0;
}
