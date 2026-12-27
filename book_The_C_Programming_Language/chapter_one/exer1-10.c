#include <stdio.h>

int main(int agc, char* argv[])
{
        int c;

        long tabs = 0, nwlines = 0, spaces = 0;

        while((c = getchar()) != EOF)
        {
                if(c == '\t')
                {
                        putchar('\\'); 
                        putchar('t'); 
                }
                else if(c == '\b')
                {
                        putchar('\\'); 
                        putchar('b'); 
                }
                else if(c == '\\')
                {
                        putchar('\\'); 
                        putchar('\\'); 
                }
                else
                {

                        putchar(c);

                }
        }

}
