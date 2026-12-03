// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void OSReport(const char *, ...);
extern void *lbl_80557568;
extern char lbl_80467335[];
extern char lbl_804A0D75[];
extern int fn_801336B4(void *, int *);
extern char *fn_80056614(void *, int);

int fn_80143ED0(void *self, int arg, unsigned int a)
{
    if (a != 1) return 0;
    {
        int id = fn_801336B4(self, &arg);
        char *o = fn_80056614(lbl_80557568, (short)id);
        if (o == 0) {
            OSReport(lbl_80467335 + 0x131, lbl_804A0D75, id);
            return 0;
        }
        *(short *)(o + 0x406) = -1;
    }
    return 0;
}
