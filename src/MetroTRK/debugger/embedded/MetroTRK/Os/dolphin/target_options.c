/**
 * target_options.c
 * Description: whether TRK talks over the serial (EXI) link.
 */

#include "trk.h"

static u8 bUseSerialIO;

void SetUseSerialIO(u8 sio) {
    bUseSerialIO = sio;
}

u8 GetUseSerialIO(void) {
    return bUseSerialIO;
}
