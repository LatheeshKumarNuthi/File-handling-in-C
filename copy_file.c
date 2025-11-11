#include<stdio.h>
int main(){
    char c;
    FILE *fp, *temp;
    fp = fopen("f1.txt", "r");
    temp = fopen("f2.txt","w");
    while((c=fgetc(fp))!=EOF){
        fputc(c, temp);
    }
    fclose(fp);
    fclose(temp);
}