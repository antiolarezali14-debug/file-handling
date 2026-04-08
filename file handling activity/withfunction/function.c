#include <stdio.h>
#include <string.h>
#include "functions.h"

void displayproduct(){
    FILE *fp;
    char product[100];
    fp = fopen("product.txt","r");
    if (fp == NULL)
    {
        printf("No Product!.\n");
        return;
    }
    printf("--Stored Product--");
    while (fscanf(fp,"%s", product !=EOF))
    {
        fprintf("%s\n",product);
    }
    fclose(fp);
} 
void inputproduct(){
    FILE *fp;
    char product [100];
    char choice;
    fp = fopen("product.txt", "a");
    if(fp == NULL){
        printf("Enter Opening file!");
        return;
    }
    do
    {
        printf("Enter Product: ");
        scanf("%s",product);
        fprintf(fp,"%s\n",product);
        printf("Do you want to add another product?(Y/N)");
        scanf("%s",&choice);
    }while (choice == 'Y' || choice == 'y');
    fclose(fp);
    printf("Product Added!\n");

}
void deleteproduct(){
    FILE *fp ,*temp;
    char name[100], target[100];
    int found = 0;
    fp = fopen("product.txt", "r");
    temp = fopen("product.txt", "w");
    if(fp == NULL){
        printf("No product found!");
        return;
    }
    printf("Enter product to delete: ");
    scanf("%s",target);
    while (fscanf(fp,"%s",product) !=EOF)
    {
        if (strcmp(product, target) !=0)
        {
            fprintf(temp, "%s\n", product);
        }else{
            found = 1;
        }

    }
    fclose(fp);
    fclose(temp);
    
    remove("product.txt");
    rename("temp.txt", "product.txt");

    if (found)
    printf("Delete Product!");

}