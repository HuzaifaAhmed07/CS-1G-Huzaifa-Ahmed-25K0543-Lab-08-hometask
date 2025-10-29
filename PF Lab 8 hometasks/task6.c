#include <stdio.h>

int main() {
    int i, j;

    for (i = 1; i <= 5; i++) {
        
        for (j = 1; j <= i; j++)
            printf("*");
        
      
        int spaces = 8 - i;  
        for (j = 0; j < spaces; j++)
            printf(" ");
        
        printf("| ");
        
     
        for (j = 1; j <= i; j++)
            printf("%d ", j);
        
        int numSpaces = 10 - 2 * i;  
        for (j = 0; j < numSpaces; j++)
            printf(" ");
        
        printf("| ");
        
    
        for (j = 1; j <= i; j++)
            printf("%c ", 'A' + j - 1);
        
        printf("\n");
    }

    return 0;
}
