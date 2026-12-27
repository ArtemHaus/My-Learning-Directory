#include <stdio.h>
#include <string.h>
// В консоль for((i=0;i<26;i++)); do ./colored; done;

#define IN  1
#define OUT 0
#define MAX_LEN 1000

int main(int argc, char* argv[])
{
        int word_lenght[MAX_LEN];
        int c;
        int in_word_state = OUT;

        int count = 230;

        int color = 30;

        while(count--)
        {
                if((count % 2) == 0)
                {
                        printf("\033[1;5;%im█\033[0m",color);
                        color = (color +1 )%38;
                        if(color < 30) color += 30;
                }
                else putchar(' ');
        }

        putchar('\n');


        count = 229;
        if(argc > 1)
        {

                if (strcmp(argv[1], "-s") == 0)
                        color = 30;
                else {};
        }

        while(count--)
        {
                if((count % 2) == 0)
                {
                        printf("\033[1;5;%im█\033[0m",color);
                        color = (color + 1 )%38;
                        if(color < 30) color += 30;
                }
                else putchar(' ');
        
        }

        putchar('\n');
        
        /*
        for (int i = 0; i < MAX_LEN; i++)
        {
                word_lenght[i] = 0;
        }

        int word_len = 0;

        while ((c = getchar()) != EOF)
        {
                if (c == ' ' || c == '\n' || c == '\t')
                {
                        if (in_word_state == IN)
                        {
                                word_lenght[word_len]++;
                                word_len = 0;
                                in_word_state = OUT;
                        }
                       
                }
                else
                {
                        in_word_state = IN;
                        word_len++;
                }
        }


        if (in_word_state == IN)
        {
                word_lenght[word_len]++;
        }

        putchar('\n');

        for (int j = 1; j < MAX_LEN; j++)
        {
                if (word_lenght[j] == 0)
                {
                        continue;
                }

                printf("%i: ", j);

                for (int k = 0; k < word_lenght[j]; k++)
                {
                        printf("\033[1;31m█\033[0m");
                }

                putchar('\n');
        }
        */

}