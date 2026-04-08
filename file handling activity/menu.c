#include <stdio.h>
int main(){
    FILE *fp;
    char name[100];
    int option;
    char choice;

    while (1)
    {
    printf("---Menu---\n");
    printf("1. Show Product");
    printf("\n2. Create Product");
    printf("\n3. Exit");
    printf("\nEnter Choice: "); 
    scanf("%d", &option);

    if(option == 1){
        fp = fopen("product.txt", "r");

        if(fp == NULL){
            printf("No data found!");
            return 1;
        }
        printf("\n --Stored Product--\n");
        while (fscanf(fp, "%s", name) !=EOF)
        {
            printf("%s\n", name);
        }
        fclose(fp);
    }else if(option == 2){
        fp = fopen("product.txt", "a");
        if (fp == NULL)
        {
            printf("Error Opening File!");
            return 1;
        }
        do
        {
            printf("Enter Product: ");
            scanf("%s", name);
            fprintf(fp,"%s\n", name);

            printf("Do you want to add more product? (Y/N)");
            scanf("%c", &choice);
        } while (choice == 'Y' || choice == 'y');

        fclose(fp);
        printf("Product Added!!");
    
    }else if(option == 3){
        printf("Bye bye!!!");
        break;
    }else{
         printf("Invalid Choice!");
        
    }
    
}
    
    return 0;
}