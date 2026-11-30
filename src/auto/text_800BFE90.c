// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern void fn_800BEEC4(void *);
extern void fn_800C4058(void *);
extern void fn_80247A24(void *);
extern char lbl_8049A938[];
void *fn_800BFE90(char *p) {
    fn_80090740(p);
    *(char **)p = lbl_8049A938;
    fn_800BEEC4(p + 0x44);
    fn_800C4058(p + 0x58);
    fn_80247A24(p + 0x9c);
    *(char *)(p + 0x19) = 1;
    *(char *)(p + 0x18) = 0;
    *(short *)(p + 0x20) = 0;
    *(short *)(p + 0xb0) = 0;
    *(char *)(p + 0x88) = 0;
    return p;
}
