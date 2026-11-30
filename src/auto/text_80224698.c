#include <string.h>

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80224698(int param_1) {
    return param_1 + 0x14;
}

void fn_802246A0(int param_1) {
    memset((void *)(param_1 + 0x14), 0, 0x114);
}

void fn_802246B0(int param_1) {
    *(unsigned char *)(param_1 + 0x3d0) = 1;
}

