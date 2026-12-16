#include "string.h"
#include "stdio.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804827E0[];
extern char lbl_804829F0[];
extern char lbl_80482B64[];
extern unsigned char fn_802D7728(void);
#pragma use_lmw_stmw on
void fn_802B3914(char *dst, char *buf, char *pad)
{
    char tmp[0x1c0];
    char *p;
    int i;

    strcpy(tmp, dst);
    if (fn_802D7728() == 0) {
        memcpy(pad, lbl_804827E0, 0x110);
        *(unsigned int *)(pad + 0x10) = *(unsigned int *)(pad + 0x10);
        *(unsigned int *)(pad + 0x14) = *(unsigned int *)(pad + 0x14);
        *(unsigned int *)(pad + 0x18) = *(unsigned int *)(pad + 0x18);
        *(unsigned int *)(pad + 0x18 + 8) = *(unsigned int *)(pad + 0x18 + 8);
    }
    for (i = 0; i < 0x22; i++) {
        p = strstr(tmp, *(char **)(lbl_804827E0 + 0x110 + i * 8));
        if (p != 0) {
            *p = 0;
            sprintf(dst, lbl_80482B64 + 0x17, *(char **)(lbl_804827E0 + 0x110 + i * 8), p + strlen(*(char **)(lbl_804827E0 + 0x110 + i * 8)),
                    tmp);
            strcpy(tmp, dst);
            i = -1;
        }
    }
}
