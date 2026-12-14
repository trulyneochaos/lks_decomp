// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557A30;
struct S20 { unsigned short a; unsigned short pad; int b; };
void fn_80230F0C(void) {
}

void fn_80230F10(void) {
}

unsigned short fn_80230F14(void) {
    return *(unsigned short *)(lbl_80557A30 + 0x11e);
}

void fn_80230F20(char *p)
{
    *(unsigned short *)p = 0xffff;
    *(int *)(p + 4) = 0;
}

