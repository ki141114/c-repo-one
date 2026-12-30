# Pascal's Triangle Printer

A small C program that asks for an integer `row ≥ 0`, then prints a **Pascal's Triangle** up until that row. This program utilizes Pascal's Triangle's relation with binomial coefficent.

## How It Works

```
Enter row: 6
                             1  
                         1       1  
                     1       2       1  
                 1       3       3       1  
             1       4       6       4       1  
         1       5      10      10       5       1  
     1       6      15      20      15       6       1  
```

### a. Factorial
```
unsigned long long factorial(int num){
    if(num == 0 || num == 1){
        return 1;
    }
    return num * factorial(num - 1);
}
```
Calculates the factorial of a number by recursive multiplication. 
- Can calculate properly until `factorial(20)`.   
(`factorial(21)` overflows the 64-bit limit of an *unsigned long long int*).

### b. Combination
```
long combination(int n, int k){
    return factorial(n) / (factorial(k) * factorial(n - k));
}
```
Calculates $\binom{n}{k}$ using the formula.

### c. Printing Triangle
```
for(int i = 0; i <= row; i++){
    for(int j = 1; j <= (row - i); j++){
        printf("    ");  // space for filler
    }
    for(int j = 0; j <= i; j++){
        printf("%6ld  ", combination(i, j));
    }
    printf("\n");
}
```
- `%6ld` formatting gives each number a fixed 6-char length  so they fit nicely.  

## Note to Self 
I can *probably* optimize the combination function so it doesnt have to calculate big number like `factorial(21)` i think. i mean like thts a big number am i right

