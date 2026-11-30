typedef struct {
    unsigned char pad[0xa00];
    unsigned char flags[0xa0];
    unsigned short count;
    int unk_aa4;
    unsigned short unk_aa8;
} S802BD7B4;

#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802BD66C(void *p);
void fn_802BD7B4(unsigned char *self, int arg) {
    int i;

    *(unsigned short *)(self + 0xaa0) = 0;
    *(unsigned short *)(self + 0xaa8) = 0;
    *(int *)(self + 0xaa4) = arg;
    if (arg != 0) {
        *(unsigned short *)(self + 0xaa0) = 0xa0;
        for (i = 0; i < *(unsigned short *)(self + 0xaa0); i++) {
            *(unsigned char *)(self + 0xa00 + i) = 0;
            fn_802BD66C(self + i * 0x10);
        }
    }
}
