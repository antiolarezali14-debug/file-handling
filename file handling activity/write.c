#include <stdio.h>
int main(){
    FILE *fp;

    fp = fopen("data.txt", "w");
    fprintf(fp,"Hello I am BSIT Student at USTP-Oroquieta");

    fclose(fp);

     return 0;
}