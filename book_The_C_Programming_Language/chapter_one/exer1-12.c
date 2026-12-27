#include <stdio.h>

#define IN 1
#define OUT 0


int main(int argc, char* argv[])
{
        int c;

        int in_word_state = OUT;

        while((c = getchar()) != EOF)
        {

                if((c == ' ' || c == '\n' || c == '\t'))
                {
                        if(in_word_state == IN)
                        {
                                in_word_state = OUT;
                                putchar('\n');
                        }
                }
                else 
                {

                        in_word_state = IN;
                        putchar(c);

                }

        }

}
