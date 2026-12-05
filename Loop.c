#include "stdio.h"
#include "string.h"
#include  "windows.h"

void gotoxy(int x, int y){
    COORD c={(SHORT)x, (SHORT)y };
SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}
int main(){
    char name[]="Andrelyn Montefalcon";
    int x, y;

    system ("cls");

    for(x=0; x<=137; x++){
        system("cls");
        gotoxy(x, 0);
        printf("%s", name);
        Sleep(0);
    }
    for(y=1; y<=20; y++){
        system("cls");
        gotoxy(137, y);
        Sleep(0);
    }
    for(x=137; x<=0; x--){
        system("cls");
        gotoxy(x, 20);
        printf("%s", name);
        Sleep(0);
    }
    for(y=20; y<=0; y--){
        system("cls");
        gotoxy(137, y);
        printf("%s", name);
        Sleep(0);
    }

        void(0,20);
        getchar();
        return 0;
    
}
