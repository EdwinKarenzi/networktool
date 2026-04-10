#include <stdio.h>
#include <string.h>

// Logg
char logg[100][100];
int antal = 0;

// Validera IP
void validera_ip() {
    char ip[50];
    printf("Ange IP-adress: ");
    scanf("%s", ip);

    int a, b, c, d;
    int result = sscanf(ip, "%d.%d.%d.%d", &a, &b, &c, &d);

    if (result == 4 &&
        a >= 0 && a <= 255 &&
        b >= 0 && b <= 255 &&
        c >= 0 && c <= 255 &&
        d >= 0 && d <= 255) {
        printf("%s ar en giltig IP-adress.\n", ip);
        sprintf(logg[antal], "IP %s - giltig", ip);
    } else {
        printf("%s ar inte en giltig IP-adress.\n", ip);
        sprintf(logg[antal], "IP %s - ogiltig", ip);
    }
    antal++;
}

// Validera port
void validera_port() {
    int port;
    printf("Ange port: ");
    scanf("%d", &port);

    if (port >= 1 && port <= 65535) {
        printf("%d ar en giltig port.\n", port);
        sprintf(logg[antal], "Port %d - giltig", port);
    } else {
        printf("%d ar inte en giltig port.\n", port);
        sprintf(logg[antal], "Port %d - ogiltig", port);
    }
    antal++;
}

// Visa logg
void visa_logg() {
    printf("\n=== LOGG ===\n");
    if (antal == 0) {
        printf("Loggen ar tom.\n");
    } else {
        for (int i = 0; i < antal; i++) {
            printf("%d. %s\n", i + 1, logg[i]);
        }
    }
}

// Huvudmeny
int main() {
    int val;

    while (1) {
        printf("\n=== NATVERKSVERKTYG ===\n");
        printf("1. Validera IP-adress\n");
        printf("2. Validera port\n");
        printf("3. Visa logg\n");
        printf("4. Avsluta\n");
        printf("Val: ");
        scanf("%d", &val);

        if (val == 1) {
            validera_ip();
        } else if (val == 2) {
            validera_port();
        } else if (val == 3) {
            visa_logg();
        } else if (val == 4) {
            printf("Totalt antal valideringar: %d\n", antal);
            printf("Avslutar.\n");
            break;
        } else {
            printf("Ogiltigt val. Forsok igen.\n");
        }
    }

    return 0;
}