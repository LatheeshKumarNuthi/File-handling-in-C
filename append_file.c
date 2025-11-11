#include<stdio.h>
int main(){
    char c;
    int count=0;
    FILE *fp, *temp;
    fp = fopen("f1.txt", "r");
    temp = fopen("f3.txt","a");
    while((c=fgetc(fp))!=EOF){
        fputc(c,temp);
    }
    fclose(fp);
    fclose(temp);
}