// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void*);
extern char lbl_8049A09C[];
int *fn_800D5D60(int *p) {
    fn_80090740(p);
    *(short*)(p + 8) = 0;
    *p = (int)lbl_8049A09C;
    *((unsigned char*)p + 0x22) = 0;
    *((unsigned char*)p + 0x62) = 0;
    return p;
}
