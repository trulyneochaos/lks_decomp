/**
 * string_TRK.c
 * Description: TRK's own strlen, so the debugger does not depend on MSL.
 */

#include "trk.h"

int TRK_strlen(const char* str) {
    int len = -1;
    const u8* p = (const u8*)str - 1;

    do {
        len++;
    } while (*++p);

    return len;
}
