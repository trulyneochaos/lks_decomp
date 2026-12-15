/**
 * targsupp.c
 * Description: host file-I/O entry points. Each traps into the debugger
 * (twi 31, r0, 0), which services the request and returns.
 */

#include "trk.h"

/* Only TRKAccessFile is called; the linker must keep the other entry points
 * the host can still trap into. */
#pragma force_active on

asm void TRKAccessFile(void) {
    nofralloc
    twi 31, r0, 0
    blr
}

asm void TRKOpenFile(void) {
    nofralloc
    twi 31, r0, 0
    blr
}

asm void TRKCloseFile(void) {
    nofralloc
    twi 31, r0, 0
    blr
}

asm void TRKPositionFile(void) {
    nofralloc
    twi 31, r0, 0
    blr
}
