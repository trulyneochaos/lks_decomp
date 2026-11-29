// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int *fn_80208BB0(void);

int fn_80208E34(void) {
    char *p = (char *)fn_80208BB0();
    if (p != 0) return *(int *)(p + 0x34);
    return -1;
}
