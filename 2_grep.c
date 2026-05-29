#include <stdio.h>
#include <string.h>

int main(){
    char filename[10],pattern[10],temp[200],res[100];
    FILE *fp;
    printf("Enter the filename: ");
    scanf("%s",filename);
    printf("Enter the pattern to search: ");
    scanf("%s",pattern);
    fp = fopen(filename,"r");
    if(fp == NULL){
        printf("Error opening file\n");
        return 1;
    }
    while(!feof(fp)){
        fgets(temp,sizeof(temp),fp);
        if(strstr(temp,pattern)){
            printf("%s",temp);
        }
    }
    fclose(fp);
    return 0;
}