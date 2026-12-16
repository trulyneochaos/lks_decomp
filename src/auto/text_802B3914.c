#include "string.h"
#include "stdio.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804827E0[];

struct S822752 { int a[16]; char b[256]; };
extern int lbl_804829F0[];
extern char lbl_80482B64[];
extern unsigned char fn_802D7728(void);
#pragma use_lmw_stmw on
void fn_802B3914(char *dst, int *val, int *pad)
{
    char tmp[0x1c0];
    int *list;
    int i;
    int n;

    strcpy(dst, dst);
    list = (int *)((char *)pad + 0x110);
    if (fn_802D7728() == 0) {
        pad = val;
        pad[0] = lbl_804827E0[0];
        pad[1] = lbl_804827E0[1];
        pad[2] = lbl_804827E0[2];
        pad[3] = lbl_804827E0[3];
        pad[4] = lbl_804827E0[4];
        pad[5] = lbl_804827E0[5];
        pad[6] = lbl_804827E0[6];
        pad[7] = lbl_804827E0[7];
        pad[8] = lbl_804827E0[8];
        pad[9] = lbl_804827E0[9];
        pad[10] = lbl_804827E0[10];
        pad[11] = lbl_804827E0[11];
        pad[12] = lbl_804827E0[12];
        pad[13] = lbl_804827E0[13];
        pad[14] = lbl_804827E0[14];
        pad[15] = lbl_804827E0[15];
        pad[16] = lbl_804827E0[16];
        pad[17] = lbl_804827E0[17];
        pad[18] = lbl_804827E0[18];
        pad[19] = lbl_804827E0[19];
        pad[20] = lbl_804827E0[20];
        pad[21] = lbl_804827E0[21];
        pad[22] = lbl_804827E0[22];
        pad[23] = lbl_804827E0[23];
        pad[24] = lbl_804827E0[24];
        pad[25] = lbl_804827E0[25];
        pad[26] = lbl_804827E0[26];
        pad[27] = lbl_804827E0[27];
        pad[28] = lbl_804827E0[28];
        pad[29] = lbl_804827E0[29];
        n = 0x22;
    } else {
        pad = val;
        pad[0] = lbl_804829F0[0];
        pad[1] = lbl_804829F0[1];
        pad[2] = lbl_804829F0[2];
        pad[3] = lbl_804829F0[3];
        pad[4] = lbl_804829F0[4];
        pad[5] = lbl_804829F0[5];
        pad[6] = lbl_804829F0[6];
        pad[7] = lbl_804829F0[7];
        pad[8] = lbl_804829F0[8];
        pad[9] = lbl_804829F0[9];
        pad[10] = lbl_804829F0[10];
        pad[11] = lbl_804829F0[11];
        pad[12] = lbl_804829F0[12];
        pad[13] = lbl_804829F0[13];
        pad[14] = lbl_804829F0[14];
        pad[15] = lbl_804829F0[15];
        pad[16] = lbl_804829F0[16];
        pad[17] = lbl_804829F0[17];
        pad[18] = lbl_804829F0[19];
        pad[19] = lbl_804829F0[20];
        n = 0x15;
    }

    for (i = 0; i < n; i++) {
        char *p = strstr((char *)pad, *(char **)(list + i * 2));
        if (p != 0) {
            *p = 0;
            sprintf(dst, lbl_80482B64 + 0x17, *(char **)(list + i * 2),
                    p + strlen(*(char **)(list + i * 2)), (char *)pad);
            strcpy((char *)pad, dst);
            i = -1;
        }
    }
}
