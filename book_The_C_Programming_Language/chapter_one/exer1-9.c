#include <stdio.h>

int main(int agc, char* argv[])
{
        int c;

        long tabs = 0, nwlines = 0, spaces = 0;

        while((c = getchar()) != EOF)
        {
                if(c == ' ')
                {
                        while( (c = getchar()) == ' ' ) {}
                        putchar(' '); 
                }
                if (c != EOF) putchar(c);
                
        }

}
