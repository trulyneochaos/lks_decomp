// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A5540[];
void fn_80081FA4(void *);
char *fn_801B72B0(char *p) {
    fn_80081FA4(p);
    p[0x1128] = 1;
    *(char **)(p + 0xa04) = lbl_804A5540;
    return p;
}
