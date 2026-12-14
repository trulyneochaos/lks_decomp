// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z, w; } V4_802E1514;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3FB8(char *, int);
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern const char *const lbl_80555040;
extern char *lbl_80486740[4];
int fn_802E1514(char *self, int type)
{
    int id = -1;
    char buf[0x20];
    int flag = 0;

    if (type != 2)
        return 0;
    if (*(int *)self == 0) {
        char *src = *(char **)(self + 4);

        sprintf(buf, "Illegal substitution from '%s' to '%s'", src, lbl_80486740[*(int *)self]);
        if (lbl_805575D8 != 0)
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport("Illegal substitution from '%s' to '%s'", src, lbl_80486740[*(int *)self]);
        OSReport(lbl_80555040);
    } else {
        void *obj = fn_800B3FB8((char *)fn_800AEE70(), *(short *)&id);
        if (obj != 0)
            id = *(int *)((char *)obj + 0x4ac);
    }

    if (*(int *)(self + 8) == 3) {
        if (*(int *)(self + 0xc) != 0)
            flag = 1;
    }
    if (flag && *(int *)(*(int *)(self + 0xc)) == 0) {
        *(int *)(*(int *)(self + 0xc) + 4) = id;
    }
    return 1;
}
