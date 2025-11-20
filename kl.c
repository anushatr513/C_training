#include <stdio.h>
int volume(int l, int b, int h)
{
    int volume=l*b*h;
    return volume;
}
void main()
{
    int l=2;
    int b=4;
    int h=6;
    printf("%d", volume(l,b,h));
}