#include<stdio.h>
int main(){
    char ch;
    int lines=0, words=0;
    FILE *fp=fopen("f1.txt","w");
    fprintf(fp, "Hi\nHello\nGood Morning\nHave you had your breakfast");
    fclose(fp);
    FILE *p = fopen("f1.txt", "r");
    while((ch=fgetc(p))!=EOF){
        if(ch=='\n'){
            lines++;
        }
        if(ch==' ' || ch=='\n' || ch=='\t'){
            words++;
        }
    }
    fclose(p);
    printf("Lines : %d\nWords : %d\n", lines+1, words+1);
} 