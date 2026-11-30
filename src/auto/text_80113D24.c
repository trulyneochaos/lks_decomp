// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80466058[];
extern int fn_80113D88(char *);
extern void fn_800ECCBC(char *, char *);
extern void *fn_800AEE70(void);
extern void fn_800B82F4(void *, int);
int fn_80113D24(char *p)
{
    int r = fn_80113D88(p);
    if (r > 0) {
        fn_800ECCBC(p + 0xc, lbl_80466058 + 0x70);
        fn_800B82F4(fn_800AEE70(), *(int *)(p + 0x18));
    }
    return r;
}
