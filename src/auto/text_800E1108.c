// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800733DC(unsigned long, void *);
extern char lbl_80464B4C[];
extern void *lbl_805576F0;
extern char *strcpy(char *, const char *);
void *fn_800E1108(void *heap)
{
    if (lbl_805576F0 == 0 && heap != 0) {
        void *p = fn_800733DC(0x88, heap);

        lbl_805576F0 = p;
        if (p != 0) {
            strcpy(p, lbl_80464B4C + 0x10);
            strcpy((char *)p + 0x40, lbl_80464B4C + 0x25);
        }
    }
    return lbl_805576F0;
}
