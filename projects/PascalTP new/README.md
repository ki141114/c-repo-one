# Pascal's Triangle Printer v2

A C program that prints the **Pascal's Triangle** up to a certain row (decided by user input). This program utilizes the relation of Pascal's Triangle to combination - $\binom{n}{k}$

# How It Works

## a. Combination Function
```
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
```
This function calculates $\binom{n}{k}$ which is $\frac{n!}{k! (n - k)!}$, 
- But instead of in my previous version where each factorial is individually calculated, in this program it is broken down into
$$\frac{n(n - 1)(n - 2)...(k + 1)}{(n - k)!}$$

## b. Printing the Triangle
```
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
```