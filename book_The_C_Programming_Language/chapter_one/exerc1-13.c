#include <stdio.h>

#define IN  1
#define OUT 0
#define MAX_LEN 1000

int main(void)
{
        int word_lenght[MAX_LEN];
        int c;
        int in_word_state = OUT;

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
                        printf("* ");
                }

                putchar('\n');
        }

        return 0;
}