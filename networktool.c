#include <stdio.h>
#include <string.h>

#define RED     "\033[1;31m"
#define GREEN   "\033[1;32m"
#define YELLOW  "\033[1;33m"
#define BLUE    "\033[1;34m"
#define RESET   "\033[0m"

int main() {
    char log[100][100];
    int total_validations = 0;
    int choice;

    while (1) {
        printf("\n%s=== NETWORK TOOL 2.0 ===%s\n", BLUE, RESET);
        printf("1. Validera IP-adress\n");
        printf("2. Validera Port\n");
        printf("3. Visa Logg och Statistik\n");
        printf("4. Avsluta\n");
        printf("\n%sValj ett alternativ: %s", YELLOW, RESET);
        
        if (scanf("%d", &choice) != 1) {
            while(getchar() != '\n');
            continue;
        }

        if (choice == 1) {
            printf("\n%s--- IP VALIDERING ---%s", GREEN, RESET);
            printf("\n(Tryck 0 for att ga tillbaka)\n");
            while (1) {
                char ip[20];
                int o1, o2, o3, o4;
                printf("Ange IP: ");
                
                scanf("%19s", ip); 
                
                if (strcmp(ip, "0") == 0) break;

                if (sscanf(ip, "%d.%d.%d.%d", &o1, &o2, &o3, &o4) == 4) {
                    if (o1 >= 0 && o1 <= 255 && o2 >= 0 && o2 <= 255 && 
                        o3 >= 0 && o3 <= 255 && o4 >= 0 && o4 <= 255) {
                        printf("-> %s%s ar GILTIG%s\n", GREEN, ip, RESET);
                        if (total_validations < 100) {
                            sprintf(log[total_validations], "IP %s giltig", ip);
                        }
                    } else {
                        printf("-> %sFEL: Rackvidd 0-255.%s\n", RED, RESET);
                        if (total_validations < 100) {
                            sprintf(log[total_validations], "IP %s ogiltig (range)", ip);
                        }
                    }
                } else {
                    printf("-> %s%s ar OGILTIG format%s\n", RED, ip, RESET);
                    if (total_validations < 100) {
                        sprintf(log[total_validations], "IP %s ogiltig format", ip);
                    }
                }
                
                if (total_validations < 100) {
                    total_validations++;
                } else {
                    printf("%sVarning: Loggen ar full (max 100).%s\n", RED, RESET);
                }
            }
        } else if (choice == 2) {
            printf("\n%s--- PORT VALIDERING ---%s", GREEN, RESET);
            printf("\n(Tryck 0 for att ga tillbaka)\n");
            while (1) {
                int port;
                printf("Ange Port: ");
                if (scanf("%d", &port) == 1) {
                    if (port == 0) break;
                    if (port >= 1 && port <= 65535) {
                        char *service = "";
                        if (port == 80) service = "(HTTP)";
                        else if (port == 443) service = "(HTTPS)";
                        else if (port == 22) service = "(SSH)";
                        
                        printf("-> %s%d %s ar GILTIG%s\n", GREEN, port, service, RESET);
                        if (total_validations < 100) {
                            sprintf(log[total_validations], "Port %d %s giltig", port, service);
                        }
                    } else {
                        printf("-> %sFEL: Rackvidd 1-65535.%s\n", RED, RESET);
                        if (total_validations < 100) {
                            sprintf(log[total_validations], "Port %d ogiltig range", port);
                        }
                    }
                } else {
                    printf("%sOgiltig inmatning.%s\n", RED, RESET);
                    while(getchar() != '\n'); 
                    continue;
                }
                
                if (total_validations < 100) {
                    total_validations++;
                } else {
                    printf("%sVarning: Loggen ar full (max 100).%s\n", RED, RESET);
                }
            }
        } else if (choice == 3) {
            printf("\n%s--- LOGG OCH STATISTIK ---%s\n", BLUE, RESET);
            printf("Totalt antal: %d\n", total_validations);
            for (int i = 0; i < total_validations; i++) {
                printf("- %s\n", log[i]);
            }
            if (total_validations >= 100) {
                printf("%sLoggen ar full.%s\n", YELLOW, RESET);
            }
        } else if (choice == 4) {
            printf("%sAvslutar Network Tool 2.0... Hejda!%s\n", YELLOW, RESET);
            break;
        }
    }
    return 0;
}