#include "stdio.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_804615C3[];
char *fn_8009B554(void *object, char *buffer)
{
    return buffer + sprintf(buffer, lbl_804615C3 + 0x7a);
}
