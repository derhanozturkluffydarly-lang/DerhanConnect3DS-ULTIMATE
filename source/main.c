#include <3ds.h>
#include <stdio.h>

static PrintConsole top, bottom;

int main(int argc, char **argv) {
    gfxInitDefault();
    consoleInit(GFX_TOP, &top);
    consoleInit(GFX_BOTTOM, &bottom);

    int menu = 0;

    while (aptMainLoop()) {
        hidScanInput();
        u32 keys = hidKeysDown();

        if (keys & KEY_DOWN) menu = (menu + 1) % 5;
        if (keys & KEY_UP) menu = (menu + 4) % 5;

        consoleSelect(&top);
        consoleClear();

        printf("\x1b[1;36mDERHAN CONNECT 3DS\n\n");
        printf("\x1b[1;37mBienvenue !\n\n");
        printf("Version Ultimate V1\n");
        printf("Createur : Derhanozturk\n");

        consoleSelect(&bottom);
        consoleClear();

        printf("\x1b[1;36mDERHAN CONNECT\n\n");
        printf("%s Amis\n", menu == 0 ? "> " : "  ");
        printf("%s Messages\n", menu == 1 ? "> " : "  ");
        printf("%s Profil\n", menu == 2 ? "> " : "  ");
        printf("%s Parametres\n", menu == 3 ? "> " : "  ");
        printf("%s A propos\n", menu == 4 ? "> " : "  ");

        printf("\nHaut/Bas : Naviguer");

        gspWaitForVBlank();
    }

    gfxExit();
    return 0;
}
