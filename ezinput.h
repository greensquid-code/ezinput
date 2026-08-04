#ifndef EZINPUT_H
#define EZINPUT_H
#define KEY_BACKSPACE 127
#define KEY_TAB '\t'
#define KEY_SPACE ' '
#define KEY_ESC 27
#define KEY_ENTER '\n'
void startInput();
int keypressed(char key);
void stopInput();
void getkey(char*var);
char getkeychar();
#endif
