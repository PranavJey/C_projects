#include <stdio.h>
int main()
{
    FILE *fp;
    int a = 15;
    fp = fopen("abc.txt", "r");
    fprintf(fp, "\npranav is cool");
    fclose(fp);
}