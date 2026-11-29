#include "stdio.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80465EEC[];
extern int lbl_80555898;
int fn_8010DA00(char *buffer) {
    if (buffer != 0) {
        sprintf(buffer, lbl_80465EEC + 0x3a, lbl_80555898);
        return 1;
    }
    return 0;
}
