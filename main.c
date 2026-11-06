#include <stdio.h>
int strcmp(const char word1[], const char word2[]) {
        int diff = 0;
        for (int  i = 0; word1[i] != '\0' || diff == 0; i++, diff = word1[i] - word2[i]) {
                return diff;
        }
    }

int main() {
    const char secret[] = "geheim";
    //#########################
    char guess;
    const int len = sizeof(secret)-1;
    char guessed[len];
    int hits = 0;
    //varibale initialisieren: _ _ _ _ _ _
    printf("Das Wort hat %d Buchstaben\n", len);
    for (int i = 0; i < len; i++) {
        guessed[i] = '_';
    }
    int fails = 0;

    while (fails < 5) {
        printf("Rate eine Buchstaben: ");
        if(scanf("%c\n", &guess) !=1) {
            printf("Keine Eingabe");
            return 1;
        }
        fails +=(hits == 0);
        
        int hits = 0;
        for (int i = 0; i < len ; i++) {
            if (guess == secret[i]){
                hits++;
                guessed[i] = guess;
                
            }}
    for (int i = 0; i < len; i++) {
        printf("%c ", guessed[i]);
    }
    printf("Treffer:%d\n", hits);
    //########################
    }
    return 0;
}



// wie funktioniert gcc
//nicht flags auswendig lernen
//Programmieren/Github/Datentypen/schleifen/ifs/usw 
//Basic Speicehrmanagment (Aufbau vdes Speicerhs, Addressen, Pointer,address-of,deference,kein malloc and free
