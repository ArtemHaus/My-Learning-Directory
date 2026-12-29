#include <stdio.h>
#include <string.h>
#include <ctype.h>

long long int convert(long long int temp, char *type);

int main(void)
{

        long long int  input_temperature;
        unsigned char type_of_conversion[4];

        (void)scanf("%lld", &input_temperature);
        (void)scanf("%3s", type_of_conversion);     

        for(int i = 0; i < 3; i++)
                type_of_conversion[i] = (unsigned char)toupper(type_of_conversion[i]);

        printf("Result is %lld\n", convert(input_temperature, (char*)type_of_conversion) );
        
        return 0;
}

long long int  convert(long long int temp, char *type)
{

        if( strcmp(type, "C-F") == 0)
        {

                return temp * 9 / 5 + 32;

        }
        else if( strcmp(type, "F-C") == 0)
        {

                return (temp - 32) * 5 / 9;

        }

        printf("Invalid type of conversion.\n");
        return __LONG_LONG_MAX__;
}