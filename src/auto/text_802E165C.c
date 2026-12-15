// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *const lbl_80555040;
extern void *lbl_80486740[4];
typedef struct { void *p[4]; } T4;
extern unsigned int fn_800AEE70(void);
extern void *fn_800B3FB8(void *, short);
extern void *fn_800EC75C(char *, unsigned int);
int fn_802E165C(char *self, int type)
{
    char buf[0x30];
    char buf2[0x30];
    short flag;
    int id;
    void *r;
    void *names[4];

    if (type != 3)
        return 0;
    flag = 0;
    id = 0;
    if (*(int *)(self + 0) == 0) {
        id = *(int *)(self + 4);
    } else {
        *(T4 *)names = *(T4 *)lbl_80486740;
        sprintf(buf, "Illegal substitution from '%s' to '%s'", names[*(int *)(self + 0)]);
        if (lbl_805575D8 != 0)
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport("tfsVMStack:%s\n", buf);
        OSReport(lbl_80555040);
    }
    id = (short)id;
    if (*(int *)(self + 8) == 0) {
        r = *(void **)(self + 0xc);
    } else {
        *(T4 *)names = *(T4 *)lbl_80486740;
        sprintf(buf2, "Illegal substitution from '%s' to '%s'", names[*(int *)(self + 8)]);
        if (lbl_805575D8 != 0)
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf2);
        OSReport("tfsVMStack:%s\n", buf2);
        OSReport(lbl_80555040);
        r = 0;
    }
    flag = -1;
    {
        void *p = fn_800B3FB8((void *)fn_800AEE70(), id);
        if (p != 0) {
            if ((char *)p - 0xc != 0) {
                id = (int)fn_800EC75C((char *)p, (unsigned int)r);
            }
        }
    }
    flag = 0;
    if (*(int *)(self + 0x10) == 3 && *(void **)(self + 0x14) != 0)
        flag = 1;
    if (flag) {
        int *q = *(int **)(self + 0x14);
        if (*(int *)((char *)q + 0) == 0) {
            *(int *)((char *)q + 4) = id;
            return 1;
        }
    }
    return flag;
}
