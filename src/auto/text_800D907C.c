// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80090740(void *);
void fn_8007288C(void *);
void fn_8007BCC8(void *);
extern char lbl_8049B4E0[];
void *fn_800D907C(char *p) {
    fn_80090740(p);
    *(void **)p = lbl_8049B4E0;
    fn_8007288C(p + 0x24);
    fn_8007BCC8(p + 0x4c);
    *(int *)(p + 0x20) = 0;
    *(int *)(p + 0x184) = 0;
    *(int *)(p + 0x48) = 0;
    *(char *)(p + 0x188) = 0;
    *(char *)(p + 0x208) = 0;
    *(char *)(p + 0x209) = 0;
    return p;
}
