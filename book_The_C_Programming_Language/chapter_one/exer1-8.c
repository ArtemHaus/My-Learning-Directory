#include <stdio.h>

int main(int agc, char* argv[])
{
        int c;

        long tabs = 0, nwlines = 0, spaces = 0;

        while((c = getchar()) != EOF)
        {

                if(c == '\t') tabs++;         
                if(c == '\n') nwlines++;
                if(c == ' ') spaces++;
                
        }


        printf("tabs: %li,\nnewlines: %li,\nspaces %li" ,tabs,nwlines, spaces);

}
