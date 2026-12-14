// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern const char *const lbl_80473548[];
extern int lbl_80555040;
extern void (*lbl_805575D8)(void *, void *);
extern void *lbl_805575DC;
extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B4654(void *, char *);
extern void *fn_8011C854(void *, char *);
int fn_801EAE70(void *self)
{
    char buf[0x20];
    int idx;
    void *ret;
    char *p;
    int ok;

    idx = *(int *)self;
    if (idx == 0) {
        p = *(char **)((char *)self + 4);
    } else {
        sprintf(buf, (char *)lbl_8049D6C8, lbl_80473548[idx - 1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport((char *)lbl_8049D6C8, buf);
        OSReport((char *)lbl_80555040);
        p = 0;
    }
    ret = fn_800B4654(fn_800AEE70(), p);
    ok = 0;
    if (ret != 0) {
        if (*(int *)((char *)self + 8) == 3) {
            if (*(int *)((char *)self + 0xC) != 0) {
                ok = 1;
            }
        }
        if (ok != 0) {
            p = *(char **)((char *)self + 0xC);
            if (*(int *)p == 0) {
                *(void **)(p + 4) = ret;
            }
        }
    }
    return 1;
}
