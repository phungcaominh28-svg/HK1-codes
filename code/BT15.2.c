
#include "ohstem.h"

void setup(){}

void loop(){
    int mat[4];
    int n = line_read_all(mat);
    if (n>4) n=4;
    if (n<0) n=0;
    printf("Readings: ");
    for (int i=0; i<n; i++){
        printf("%d ", mat[i]);
    }
    printf("\n");
    delay(300);
}
