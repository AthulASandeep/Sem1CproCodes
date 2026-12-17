#include<stdio.h>
#include<string.h>
int main() {
char*arr[] = {"Pointer", "Array", "Recursion"};
char**p = arr;
printf("%c", *(++(*p) + 1));
return 0;
}