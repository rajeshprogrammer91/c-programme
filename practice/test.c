#include <stdio.h>
/* Include other headers as needed */
int main()
{
    unsigned int n, count;
    scanf("%u", &n);
    n = n & 255;
    n = (n & 0x55) + ((n >> 1) & 0x55);
    n = (n & 0x33) + ((n >> 2) & 0x33);
    count = (n & 0x0F) + ((n >> 4) & 0x0F);
    printf("Number of set bits = %u", count);
    return 0;
}