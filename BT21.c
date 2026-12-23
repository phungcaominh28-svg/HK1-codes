#include "ohstem.h"
// #include "ohstem.h"
//int main()
//{ 
//  printf("Phùng Cao Minh\n") missing semicolon
//  printf("2651273\n"); 
//  printf("CC02\n");
//  printf("Lab 03 – OhStem\n); missing quotation mark
//return 0;
//}
int error()
{
    printf("Error: Syntax: ; expected but printf found (line 6:5)\n");
    printf("Error: Unclosed string (line 8:12)\n");
    printf("Code correction:\n");
}
int main()
{   error();
    printf("Phùng Cao Minh\n");
    printf("2651273\n");
    printf("CC02\n");
    printf("Lab 03 – OhStem\n");
    return 0;
}

  
