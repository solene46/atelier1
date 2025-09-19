#include <stdio.h>
int a=127, b=5500, altitude=5700, v= 150; vitesse= 141; horizon= 20; degre= 33;
double hauteur= 29.98;

int main() {
    printf("______________________________________________________________________________\n");
    printf("|  ___________                                                  ___________  |\n");
    printf("| |         _||                                                |>__3500ft__| |\n");
    printf("| |     %d__||                       \\/                       |-          | |\n", v);
    printf("| |         _||                  __-  /\\   -__                 |--%d     | |\n", altitude);
    printf("| |     %d__||            \\__--               --__/           |-          | |\n", v-10);
    printf("| |         _||          __-   %d_____________%d   -__         |--%d     | |\n",horizon, horizon, altitude-100);
    printf("| |     %d__||        __-          _______          -__       |-          | |\n", v-20);
    printf("| |    [%d]>||      \\__          ___________          __/     |---<%d]  | |\n", a, b);
    printf("| |     %d__||                     _______                    |-          | |\n", v-30);
    printf("| |         _||                %d_____________%d               |-%d      | |\n", horizon-10, horizon-10, altitude-300);
    printf("| |     %d__||                     _______                    |-          | |\n", v-40);
    printf("| |         _||                   ___________                  |--%d     | |\n", altitude-400);
    printf("| |     %d__||                     _______                    |-          | |\n", v-50);
    printf("| |         _|| _________________------%d------________________ |--%d     | |\n", horizon-20, altitude-500);
    printf("| |      %d__||                     _______                    |-          | |\n", v-60);
    printf("| |__________||                   ___________                  |___________| |\n");
    printf("| |___%dkt___|                 %d°    N     %d°                |__%5.2fIN__| |\n", vitesse, degre, degre-30, hauteur );
    printf("|                             .   \\    |    /   .                            |\n");
    printf("|                           .   .  \\   |   /  .   .                          |\n");
    printf("|                              .  . \\  |  / .  .                             |\n");
    printf("|                                 . .\\ | /. .                                |\n");
    printf("|                        O-------------O-------------E                       |\n");
    printf("|                                . . / | \\. .                                |\n");
    printf("|                             .  .  /  |  \\ .  .                             |\n");
    printf("|                          .   .   /   |   \\  .   .                          |\n");
    printf("|                            .    /    |    \\   .                            |\n");
    printf("|                               %d°    S    %d°                              |\n", degre-12, degre-21);
    printf("|____________________________________________________________________________|\n");
    printf("|_INSET_|____|_PFD_|_OBS_|_CDI_|____|_XPDR_|_IDENT_|_TMR/REF_|_NRST_|_ALERTS_|\n");


   return 0;
}

