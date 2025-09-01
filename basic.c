#include<stdio.h>

int main() {
    // declaring a file pointer
    FILE *fptr;
    
    // declaring a character ch
    char ch;

    // importing the file
    fptr = fopen("sample.txt", "r");

    // error check if the file is empty
    if (fptr == NULL) {
        printf("not working!\n");
        return 0;
    }

    // running while loop to print characters
    while((ch = fgetc(fptr)) != EOF) {
        if(ch )
        printf("%c", ch);
    }

    // closing the file pointer
    fclose(fptr);

    return 0;
}