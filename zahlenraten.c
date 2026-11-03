#include <stdio.h>
int main(void) 
{   
    char txt[100] = "Hallo Welt\n";
    scanf("%s",txt);
    FILE *fp = fopen("Testtext.txt","a");
    fprintf(fp,"%s",txt);
    fclose(fp);  

            
    return 0;
}
