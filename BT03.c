#include "ohstem.h"
int main()
{
    int x;
    scanf("%d", &x);
    if (x<30) 
        {printf("NORMAL");}
    
    else if (x<70)
        { printf("WARNING");}
    
    else 
        { printf("DANGER");}
    return 0;
}


  
