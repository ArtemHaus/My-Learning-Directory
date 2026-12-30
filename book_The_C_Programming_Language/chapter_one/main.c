#include <stdio.h>

#define MAX_STRING_SIZE 1025

int getline(char *input, int max_size);
void string_copy(char *from, char *to);
int printline(char *output);

int main(void)
{

        char input_string[MAX_STRING_SIZE];
        char string_of_max_length[MAX_STRING_SIZE];
        int max_length = -1;
        int cur_length = 0;
        printf("Input as many lines as you want. This program will output the longest one. One line can be no longer than 1024 characters.\n");

        while( (cur_length = getline(input_string, MAX_STRING_SIZE)) != 0 )
        {
                if(cur_length > max_length)
                {
                
                        string_copy(input_string, string_of_max_length);
                        max_length = cur_length;

                }

                (void)printline(input_string);

        }

        if(max_length != -1)
        {

                printf("Length of the longest string is: %i\n", max_length);

        }
        
}

// puts an input string with length no more than max_size; does include '\n' as a part of a string;
int getline(char *input, int max_size)
{

        int input_size = 0;
        int c;

        while(  
                input_size < max_size - 1 &&
                (c = getchar()) != EOF &&
                c != '\n'
        ){

                input[input_size] = c;
                input_size++;
        }

        input[input_size] = '\0';

        return input_size;

}


// copies form a string to a string; assumes to string has enough room;
void string_copy(char *form, char *to)
{

        int idx = 0;

        while(form[idx] != '\0')
        {

                to[idx] = form[idx];

                idx++;
        }

        to[idx] = '\0';
}

// returns the lenght of printed line with '\n';
int printline(char *output)
{

        int idx = 0;

        while(output[idx] != '\0')
        {

                putchar(output[idx]);
                idx++;

        }

        putchar('\n');

        return ++idx;

}