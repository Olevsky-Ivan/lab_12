#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main(void){
    char string[100];
    printf("Введіть вираз для обчислення: \n");
    gets_s(string, 100);
    char *p = string;
    int i=0, sum=atoi(p), d=0;
    while(*p != '\0'){
        if(*p == '+'){
            p++;
            sum += atoi(p);
        }
       if(*p == '-'){
            p++;
            sum -= atoi(p);
        }
        p++;
    }

    printf("Число: %d", sum);
    return 0;
}