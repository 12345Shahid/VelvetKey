#include "table.h"
#include <string.h>

void help_bhaya() {
printf("VelvetKey Commands:\n");
printf("  rakho <key> <val>  - Keep something\n");
printf("  nikalo <key>       - Get something\n");
printf("  pheko <key>        - Throw away\n");
printf("  shob               - Show all\n");
printf("  khatam             - Bye bye\n");
}

int main() {
Tijori* t = banano(100);
char cmd[256];
char k[128];
char v[128];

printf("Welcome to VelvetKey! 🗝️\n");
help_bhaya();

while (1) {
printf("> ");
if (fgets(cmd, sizeof(cmd), stdin) == NULL) { break; }

cmd[strcspn(cmd, "\n")] = 0;

if (strcmp(cmd, "khatam") == 0) { 
    printf("Allah Hafiz! 👋\n");
    break; 
}

if (strncmp(cmd, "rakho ", 6) == 0) {
    if (sscanf(cmd + 6, "%s %s", k, v) == 2) {
    rakho(t, k, v);
    printf("Theik ace, rakha hoyeche. ✅\n");
    } else {
    printf("Arey bhai, thik kore bolo! (key and val both needed)\n");
    }
    continue;
}

if         (strncmp(cmd, "nikalo ", 7) == 0) {
    char* m = nikalo(t, cmd + 7);
    if (m == NULL) {
    printf("Nai bhai, khuje pelam na. ❌\n");
    } else {
    printf("Peyechilam: %s\n", m);
    }
    continue;
}

if (strncmp(cmd, "pheko ", 6) == 0) {
    pheko(t, cmd + 6);
    printf("Abra ka dabra, it is gone! 🎩\n");
    continue;
}

if (strcmp(cmd, "shob") == 0) {
    shob_dekhao(t);
    continue;
}

if (strcmp(cmd, "help") == 0) {
    help_bhaya();
    continue;
}

printf("Ki boltacho? Bujhlam na. Write 'help' for help.\n");
}

bhango(t);
return 0;
}
