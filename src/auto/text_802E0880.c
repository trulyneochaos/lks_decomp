// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern char *lbl_80486740[];

typedef struct {
    char *name[4];
} NameTable;
extern char lbl_80486750[];
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
#ifdef __MWERKS__
extern fn_800AEE70();
#else
extern int fn_800AEE70();
#endif
#ifdef __MWERKS__
extern fn_800B06F4();
#else
extern int fn_800B06F4();
#endif
#pragma global_optimizer off
int fn_802E0880(int *self, int mode)
{
    char out[0x48];
    char *names[4];
    int v;

    if (mode != 1) {
        return 0;
    }
    if (self[0] == 0) {
        v = self[1];
    } else {
        names[0] = lbl_80486740[0];
        names[1] = lbl_80486740[1];
        names[2] = lbl_80486740[2];
        names[3] = lbl_80486740[3];
        sprintf(out, lbl_8049D6D8, names[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        v = 0;
    }
    if (v == 1) {
        fn_800AEE70();
        fn_800B06F4();
    } else {
        OSReport(lbl_80486750 + 0x26);
    }
    return 1;
}
#pragma global_optimizer reset
