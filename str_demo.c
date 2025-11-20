#include <stdio.h>
#include <string.h>
void main()
{
    char name[10]="anusha";
    char new[100]="hello";
    printf("%c",name[5]);//access
    printf("length of string is %ld\n",strlen (name));
    strcat(new, name);// new=hello+anusha
    printf("%s", new);
}