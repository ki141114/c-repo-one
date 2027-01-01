// dam this is harder than i thought

#include <stdio.h>
#include <string.h>

int power(int a, int b){
    // just simples, barely any error checking whatever
    switch (b){
        case 0:     return 1;
        case 1:     return a;
        default:    
            int result = 1;
            for(int i = 0; i < b; i++){
                result *= a;
            }
            return result;
    }
}

int is_digit(char a){
    int current_num = (char)a - (char)'0';
    if(current_num >= 0 && current_num <= 9){
        return 1;
    } else {
        return 0;
    }
}

int digit_count(char numstring[], int numstring_len){
    int digit_count = 0;
    for(int i = 0; i < numstring_len; i++){
        if(is_digit(numstring[i])){
            digit_count++;
        }
    }
    return digit_count;
}

void chunked_number_name(int num3, int counter, char *number_name){
    //printf("(%d) ", num3);
    char single_digit[][7] = {"zero", "one ", "two ", "three ", "four ", "five ", "six ", "seven ", "eight ", "nine "};
    char teens[][11] = {"ten ", "eleven ", "twelve ", "thirteen ", "fourteen ", "fifteen ", "sixteen ", "seventeen ", "eighteen ", "nineteen "};
    char tens[][8] = {"twenty ", "thirty ", "forty ", "fifty ", "sixty ", "seventy ", "eighty ", "ninety "};

    char big[][7] = {"mi", "bi", "tri", "quadri", "quinti", "sexti", "septi", "octi", "noni", "deci"};
    
    int digit_1 = (num3 / 100) % 10;
    int digit_2 = (num3 / 10) % 10;
    int digit_3 = num3 % 10;

    if(num3 == 0){
        if(strcmp(number_name, "")){
            strcat(number_name, single_digit[0]);
        }
        strcpy(number_name, "");
    } else { 
        strcpy(number_name, "");

        if(digit_1 != 0){
            strcat(number_name, single_digit[digit_1]);
            strcat(number_name, "hundred ");
        }

        if(digit_2 == 1){
            strcat(number_name, teens[digit_3]);
        } else {
            if(digit_2 != 0){
            strcat(number_name, tens[digit_2 - 2]);
            }
            if (digit_3 != 0) {
                strcat(number_name, single_digit[digit_3]);
            }
        }

            
        
        if(counter == 1){
            strcat(number_name, "thousand ");

        } else if(counter != 0){
            strcat(number_name, big[counter - 2]);
            strcat(number_name, "llion ");
        }
    }
    
}

int main(int argc, char **argvs){

    if(argc < 2){
        printf("insufficient arguments\n");
        printf("(i) usage:      .\\ntw [number]\n\n");
        printf("note: \nwrap in quotation marks if you are using comma as thousands-separator\n");
        printf("(i) example:    .\\ntw \"9,123,456\"");
        return 1;
    }

    int numstring_len = strlen(argvs[1]);

    // note about chunk:
    // each number be divided per 3 digit
    // example: 1285925753895 ->      1     285     925     753     895
    //                              c_4     c_3     c_2     c_1     c_0     (chunk count = 4)
    //                                                                      (front_chunk_len is how many digit on c_4 which is 1)
    // for c_1 will be added _ thousand, c_2 is _ million, and so on
    
    int total_digit = digit_count(argvs[1], numstring_len);

    int chunk_counter = (total_digit - 1) / 3;
    int front_chunk_len = total_digit % 3;
    if(front_chunk_len == 0){
        front_chunk_len = 3;
    }

    int chunk = 0;
    int chunk_len = 0;
    int i = 0;

    char temp_num_name[45] = "";

    for(i; chunk_len < front_chunk_len; i++){
        char current_char = argvs[1][i];
        if(is_digit(current_char)){
            chunk += power(10, front_chunk_len - 1 - chunk_len) * (current_char - '0');
            chunk_len++;
        }
    }
    
    chunked_number_name(chunk, chunk_counter, temp_num_name);
    printf(temp_num_name);

    chunk_len = 0;
    chunk = 0;
    for(i; i < numstring_len; i++){
        char current_char = argvs[1][i];
        if(is_digit(current_char)){
            chunk += power(10, 2 - chunk_len) * (current_char - '0');
            chunk_len++;
        }
        if(chunk_len == 3){
            chunk_len = 0;
            chunk_counter--;
                    
            chunked_number_name(chunk, chunk_counter, temp_num_name);
            printf(temp_num_name);
            chunk = 0;
        }
        

    }

    return 0;
}