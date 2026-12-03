#include "string.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046C8F8[];
extern char lbl_804A28B2[];
extern void *lbl_80557568;
extern char *fn_8005631C(void *, int);
extern unsigned char fn_8014D0B8(void *);
extern void OSReport(const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8016CB28(char *self, int id)
{
    char *object = fn_8005631C(lbl_80557568, id);
    if (object == 0) {
        OSReport(lbl_8046C8F8 + 0x2c8, lbl_8046C8F8 + 0x71, 0x1ba, lbl_804A28B2, id);
    } else {
        void *state = *(void **)(object + 0x10);
        unsigned count;
        memcpy(self + 0xd8, self + 0xd0, 0x98);
        *(int *)(self + 0xd0) = id;
        self[0xd4] = fn_8014D0B8(state);
        count = *(unsigned *)(self + 0xcc) + 1;
        *(unsigned *)(self + 0xcc) = count;
        if (count > 20)
            *(unsigned *)(self + 0xcc) = 20;
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
