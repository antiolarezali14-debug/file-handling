#include <stdio.h>

int main(){
    FILE *fp;
    char word [100];
    fp = fopen("data.txt", "r");
    while (fgets(word,sizeof(word,fp)))
    {
        printf("Read: %s", word);
    }

    fclose(fp);

    return 0;
}