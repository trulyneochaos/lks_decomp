// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_802CC0A0(void);
extern void *fn_801BD540(void);
extern void *fn_80342778(void *, int);

void fn_80232FE4(unsigned char *self, char *name) {
    int idx;
    unsigned short n;
    int save;

    idx = *(unsigned short *)(self + 0x381c);
    strcpy((char *)(self + idx * 0x160 + 0x120), name);
    idx = *(unsigned short *)(self + 0x381c);
    *(unsigned short *)(self + idx * 0x160 + 0x24a) = strlen(name);

    idx = *(unsigned short *)(self + 0x381c);
    *(int *)(self + idx * 0x160 + 0x11c) = -1;

    idx = *(unsigned short *)(self + 0x381c);
    *(int *)(self + idx * 0x160 + 0x24c) = *(int *)(self + 0x3820);

    fn_802CC0A0();
    save = (int)fn_80342778(fn_801BD540(), 0);

    idx = *(unsigned short *)(self + 0x381c);
    *(int *)(self + idx * 0x160 + 0x260) = save;

    n = *(unsigned short *)(self + 0x381c);
    save = *(int *)(self + 0x3820);
    n++;
    *(unsigned short *)(self + 0x381c) = n;
    if (n >= 0x28) {
        *(unsigned short *)(self + 0x381c) = 0;
    }
    save++;
    *(int *)(self + 0x3820) = save;
    if (save >= 0x3e8) {
        *(int *)(self + 0x3820) = 0;
    }
    *(int *)(self + 0x3824) += 1;
}
