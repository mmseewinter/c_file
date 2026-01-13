#include <stdio.h>

int main (){
    FILE *fp;

    fp = fopen("file1.txt","a");

    if(fp == NULL){
        printf("เปิดไฟล์ไม่ได้");
        return 1;
    }

    fprintf(fp, "Hello C Programming \n");
    fprintf(fp, "kanyapak \n");
    fprintf(fp, "meem.kk22@gmail.com \n");
    fprintf(fp, "0972096420 \n");    
    fclose(fp);
}