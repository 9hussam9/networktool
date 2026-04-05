#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {
    int choice;
    bool running = true;
    char log[100][50]; 
    int total_validations = 0;

    while (running) {
        printf("\nNÄTVERKSVERKTYG\n");
        printf("1. Validera IP-adress\n");
        printf("2. Validera port\n");
        printf("3. Visa logg\n");
        printf("4. Avsluta\n");
        printf("Val (1-4): ");
        
        if (scanf("%d", &choice) != 1) {
            while(getchar() != '\n'); 
            choice = 0;
        }

        if (choice == 1) {
            char ip[16];
            int o1, o2, o3, o4;
            printf("Ange IP-adress: ");
            scanf("%s", ip);

            if (sscanf(ip, "%d.%d.%d.%d", &o1, &o2, &o3, &o4) == 4) {
                if (o1 >= 0 && o1 <= 255 && o2 >= 0 && o2 <= 255 && 
                    o3 >= 0 && o3 <= 255 && o4 >= 0 && o4 <= 255) {
                    printf("%s är en giltig IP-adress\n", ip);
                    sprintf(log[total_validations], "IP %s giltig", ip);
                } else {
                    printf("%s är inte en giltig IP-adress\n", ip);
                    sprintf(log[total_validations], "IP %s ogiltig", ip);
                }
            } else {
                printf("%s är inte en giltig IP-adress\n", ip);
                sprintf(log[total_validations], "IP %s ogiltig", ip);
            }
            total_validations++;
        } else if (choice == 2) {
            int port;
            printf("Ange port: ");
            if (scanf("%d", &port) == 1) {
                if (port >= 1 && port <= 65535) {
                    printf("%d är en giltig port.\n", port);
                    sprintf(log[total_validations], "Port %d giltig", port);
                } else {
                    printf("%d är inte en giltig port.\n", port);
                    sprintf(log[total_validations], "Port %d ogiltig", port);
                }
            } else {
                printf("Ogiltig inmatning.\n");
                sprintf(log[total_validations], "Port ogiltig");
                while(getchar() != '\n');
            }
            total_validations++;
        } else if (choice == 3) {
            printf("\n= LOGG\n");
            for (int i = 0; i < total_validations; i++) {
                printf("%d. %s\n", i + 1, log[i]);
            }
        } else if (choice == 4) {
            printf("Totalt antal valideringar: %d\n", total_validations);
            printf("Avslutar...\n");
            running = false;
        } else {
            printf("Ogiltigt val, försök igen.\n");
        }
    }
    return 0;
}