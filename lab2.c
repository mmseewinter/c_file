#include <stdio.h>

char name[50];
int age;
int main (){
    printf("Enter Name:");
    scanf("%s", &name);
    printf("Enter Age");
    scanf("%d", &age);

    FILE *fp;
    fp = fopen("file2.txt","a");

    if(fp == NULL){
        printf("เปิดไฟล์ไม่ได้");
        return 1;
    }

    fprintf(fp, "-----------------\n");
    fprintf(fp, "Name = %s\n", name);
    fprintf(fp, "Age = %d\n", age);

    fclose(fp);
}