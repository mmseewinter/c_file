#include <stdio.h>

int main ()
{
    char buffer[100];
    FILE *fp;
    fp = fopen("file3.txt","r");

    if(fp == NULL)
    {
        printf("เปิดไฟล์ไม่ได้");
        return 1;
    }
    
    while (fgets(buffer, sizeof(buffer), fp) != NULL)
    {
        printf("%s", buffer);
    }
    fclose(fp);
}
