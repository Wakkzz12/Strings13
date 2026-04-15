#include <stdio.h>


int main(){

    char arr[100];
    int count = 0;


    printf("Enter your name: ");
    gets(arr);
    
    for(int i = 0; arr[i] != '\0'; i++){
        count++;
    }

    printf("\nTotal string is: %d", count);
    return 0;
    
}