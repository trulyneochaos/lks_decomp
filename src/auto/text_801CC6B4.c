// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_800840C8(void *);
extern void fn_8008404C(void *);
extern void fn_80084128(void *);
void fn_801CC6B4(char *self)
{
    char *p = self + 0x8830;
    unsigned int i = 0;
    do {
        fn_800840C8(p);
        fn_8008404C(p);
        fn_80084128(p);
        *(char *)(p + 0xc) = 0;
        i++;
        *(short *)(p + 0x2c) = -1;
        p += 0x30;
    } while (i < 0x48);
}
