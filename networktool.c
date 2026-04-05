#include <stdio.h>
#include <stdbool.h>

int main() {
    int choice;
    bool running = true;

    while (running) {
        printf("\nNÄTVERKSVERKTYG\n");
        printf("1. Validera IP-adress\n");
        printf("2. Validera port\n");
        printf("3. Visa logg\n");
        printf("4. Avsluta\n");
        printf("Val (1-4): ");
        
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Validera IP-adress (kommer snart)\n");
        } else if (choice == 2) {
            printf("Validera port (kommer snart)\n");
        } else if (choice == 3) {
            printf("Visa logg (kommer snart)\n");
        } else if (choice == 4) {
            printf("Avslutar...\n");
            running = false;
        } else {
            printf("Ogiltigt val, försök igen.\n");
        }
    }

    return 0;
}