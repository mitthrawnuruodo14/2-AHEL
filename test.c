#include <stdio.h>
#include <time.h>

int main(void)
{   
    printf("Willkommen in unserem Parkhaus\n");
    char numb_plate[6];
    char numb_plate_ausfahrt[6];
    int plate_abgleich = 0;
    printf("Was steht auf deinem Nummernschild(5 stellen)\n");
    scanf("%s",numb_plate);
    FILE *datei;
    datei = fopen("Plate_list.txt","w");
    if (datei == NULL)
    {
    printf("Es gab einen fehler beim öffnen oder erstellen der datei");
    return 1;
    }
    time_t zeit;
    time_t zeit_ausfahrt;
    time(&zeit);
    fprintf(datei,"%s|%ld\n",numb_plate,(time_t)zeit);
    int new_zeit = (time_t)zeit;
    printf("Wir wünschen ihnen einen schönen Aufenthalt\n");
    printf("\n\n\nA few hours later\n");
    printf("Ich hoffe sie hatten einen schönen Aufenhalt bitte geben sie ein was auf ihrem Nummernschild steht:\n");
    scanf("%s",numb_plate_ausfahrt);
    for(int i = 0;i < 6;i++)
    {
        if (numb_plate[i] == numb_plate_ausfahrt[i])
        {
        plate_abgleich++;
        }
    }
    
    if (plate_abgleich== 6)
    {
        time(&zeit_ausfahrt);
        int new_zeit_ausfahrt = (time_t)zeit_ausfahrt;
        int differenc = new_zeit_ausfahrt - new_zeit;
        printf("%d\n",differenc);

    }
    plate_abgleich = 0;



   

    return 0;
}   
