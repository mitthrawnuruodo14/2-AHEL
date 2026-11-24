#include <stdio.h>
#include <stdlib.h>
int mein_strlen(char * wort)
{
    int len = 0 ;
    for (;wort[len] != '\0'; len ++)
        ;
    return len;
}
void dump(char* wort)
{
    for(int i = 0;wort[i]!='\0';i++)
        {
        printf("%c ",wort[i]);
        }
    printf("\n");
}

char* init(int sz,char c)
{
    char *wort = malloc(sz+1);
    for(int i = 0; i<sz ;i++)
    {
            wort[i]= c;
    }    
    wort[sz] = '\0';
    return wort;
}

int main(){
    char* wort = "Wort";
    dump(wort);
    const int n = mein_strlen(wort);
    char wort2[n];
    for(int i = 0;i<n;i++)
    {
        wort2[i] = '_';
    }
    return 0;
}