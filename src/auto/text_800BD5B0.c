#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049AAB4[];
extern void fn_80090740(void *);
extern unsigned short *fn_800BD624(unsigned short *);
extern void *memset(void *, int, unsigned int);
void *fn_800BD5B0(void *p)
{
    char *self = p;
    fn_80090740(self);
    *(void **)self = lbl_8049AAB4;
    fn_800BD624((unsigned short *)(self + 0x24));
    self[0x20] = 0;
    self[0x19] = 1;
    memset(self + 0x648, 0, 0x78);
    *(int *)(self + 0x8a4) = 0;
    *(int *)(self + 0x8a8) = 0;
    *(int *)(self + 0x8e0) = 1;
    self[0x8a0] = 0;
    return self;
}
