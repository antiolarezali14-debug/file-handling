#include <stdio.h>

int main(){
    FILE *fp;
    char word [100];
    fp = fopen("data.txt", "r");
    fscanf(fp,"%s", word);
    printf("Read: %s", word);

    fclose(fp);

    return 0;
}