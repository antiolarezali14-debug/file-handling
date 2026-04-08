#include <stdio.h>
#iclude "functions.h"
int main(){
int option;
    
    printf("---Menu---\n");
    printf("1. Show Product");
    printf("\n2. Create Product");
    printf("\n3. Delete Product");
    printf("\n4. Edit Product");
    printf("\n5. Exit");
    printf("\nEnter Choice: "); 
    scanf("%d", &option);
    
    switch (option)
    {
    case 1:
      displayproduct();
      break;
    case 2:
      displayproduct();
      break;
    case 3:
      inputproduct();
      break;
    default:
       break;
    }
    
    return 0;

}
