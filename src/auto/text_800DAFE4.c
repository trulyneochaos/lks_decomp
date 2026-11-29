// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049B308[];
extern char lbl_80464944[];
void fn_80090740(void *);
void fn_80247A24(void *);
char *strcpy(char *, const char *);

void *fn_800DAFE4(void *p) {
    fn_80090740(p);
    *(void **)p = lbl_8049B308;
    fn_80247A24((char *)p + 0x20);
    strcpy((char *)p + 0x30, lbl_80464944 + 0xa9);
    return p;
}
