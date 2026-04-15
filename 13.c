#include <stdio.h>

#define SIZE 100

void initCap(char str[SIZE]);

int main(){
    char str[SIZE];

    printf("Enter string: ");
    fgets(str, SIZE, stdin);

    initCap(str);
    return 0;
}

void initCap(char str[SIZE]){

    if(str[0] >= 'a' && str[0] <= 'z'){
        str[0] = str[0] - 32;
    }

    printf("%s", str);
}
