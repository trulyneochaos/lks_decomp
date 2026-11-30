// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include "stdio.h"

extern char lbl_8046D840[];
extern int lbl_8055B0DC;
extern int lbl_8055B0E0;

void fn_80181B9C(char* buf, unsigned char idx)
{
    int arr[2];

    arr[0] = lbl_8055B0DC;
    arr[1] = lbl_8055B0E0;
    if (idx == 0) {
        sprintf(buf, lbl_8046D840 + 0x1f8, arr[idx], 0);
    } else {
        sprintf(buf, lbl_8046D840 + 0x20f, arr[idx]);
    }
}
