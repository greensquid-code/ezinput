#include "ezinput.h"
#include <termios.h>
#include <unistd.h>
#include <stdio.h>

static struct termios oldt, newt;

void startInput()
{
    tcgetattr(STDIN_FILENO, &oldt);
    newt = oldt;

    // disable buffering + echo
    newt.c_lflag &= ~(ICANON | ECHO);
    newt.c_cc[VMIN] = 0;
    newt.c_cc[VTIME] = 0;

    tcsetattr(STDIN_FILENO, TCSANOW, &newt);
}
int keypressed(char key)
{
    char c;

    // non-blocking read
    ssize_t n = read(STDIN_FILENO, &c, 1);

    if (n == 1)
    {
        if (c == key)
            return 0; // pressed (your rule)
    }

    return 1; // not pressed
}
void stopInput()
{
    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
}
char getkeychar(){
    char c;

    if (read(STDIN_FILENO, &c, 1) == 1)
    {
        return c;
    }

    return 0;
}
void getkey(char*var){
    var[0]=getkeychar();
    var[1]='\0';
}
