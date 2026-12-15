#include <stdio.h>
void menu()
{
    char input[1];
    printf("----------------------------------\n");
    printf("Willkommen zum Kontaktmanager!\n");
    printf("----------------------------------\n");
    printf("1. Kontakt hinzufügen\n");
    printf("2. Kontakt suchen\n");
    printf("3. Kontakt löschen\n");
    printf("4. Übersicht anzeigen\n");
    printf("5. Beenden\n");
    printf("----------------------------------\n");
    printf("Bitte wählen Sie eine Option: ");
    scanf("%c", input);
    if (*input == '1') {
        add_kontakt();
    } else if (*input == '2') {
        find_kontakt();
    } else if (*input == '3') {
        delete_kontakt();
    } else if (*input == '4') {
        open_overview();
    } else if (*input == '5') {
        printf("Programm wird beendet.\n");
        return;
    } else {
        printf("Ungültige Eingabe. Bitte versuchen Sie es erneut.\n");
        menu(); 
    }
}

int main()
{
    menu();
    return 0;
}
// kleines Computerprogramm

// WICHTIGE spezifizierung des Auftrags
// Vornamen, den Nachnamen und die E-Mail-Adresse hinterlegen 
// Soll ohne beenden funktionieren
// SUchfunktion und Übersicht
// Überblick über sämtliche bisher erfassten Kontakte verschaffen
// dargestellt vernünftig lesen kann. 
// Meistens suche ich allerdings nach einer bestimmten Person. 
// denselben Vor- und Nachnamen  anhand seiner E-Mail-Adresse finden zu können. 
// nicht passieren, dass ich versehentlich zwei Kontakte mit derselben E-Mail-Adresse anlege.
// Mann soll einzelne daten ersetzen können
// KOntakte Löschen
// Bei eingabe fehlern soll es eine für denn Kunden Lesbare fehlermeldung geben ohne das das Programm abstürtzt
// Übersicht
