// C program to print a pascal triangle with a user inputted height
// works until 21
// calculating factorial for each is lowk so inefficient lmao
#include <stdio.h>

typedef enum {
    False, True
} Bool;


void triangle_print(int height){
    for(int i = 0; i < height; i++){
        for(int k = 0; k <= (height - i); k++){
            printf("   ");
        }
        for(int j = 0; j <= i; j++){
            printf("[##]  ");
        }
        printf("\n");
    }
}

unsigned long long factorial(int num){
    if(num == 0 || num == 1){
        return 1;
    }
    return num * factorial(num - 1);
}

long combination(int n, int k){
    return factorial(n) / (factorial(k) * factorial(n - k));
}

void pascal_triangle(int row){
    for(int i = 0; i <= row; i++){
        for(int j = 1; j <= (row - i); j++){
            printf("    "); // space for filler
        }
        for(int j = 0; j <= i; j++){
            printf("%6ld  ", combination(i, j));
        }
        printf("\n");
    }
}

int main(){
    int row = 0;
    int is_running = 1;
    while (is_running){
        printf("Enter row: ");
        scanf("%d", &row);
        if(row >= 0 && row <= 20){
            pascal_triangle(row);
            is_running = 0;
        } else {
            printf("\n(!) Please enter a positive integer, with max value of 20 (bcs overflow yk)\n\n");
        }
    }
    

    
    return 0;
}