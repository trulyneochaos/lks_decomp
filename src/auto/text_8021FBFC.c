// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80475E00[4];
extern char lbl_804E6F18[];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B4654(void *a, void *b);
extern void *fn_800EC4AC(void);
extern int fn_8014D074(void *a);
extern void fn_802C4DC8(void *a, void *b, int c, void *d, int e);

int fn_8021FBFC(char *self, int n)
{
    void *a, *b, *c, *d;
    char buf0[64];
    char buf1[64];
    char buf2[64];
    char buf3[64];
    void *names0[4];
    void *names1[4];
    void *names2[4];
    void *names3[4];
    int flags;
    void *list;
    int r;
    char *tbl;
    if (*(int *)(self + 0) == 0) {
        a = *(void **)(self + 4);
    } else {
        tbl = (char *)lbl_80475E00;
        names0[0] = *(void **)(tbl + 0);
        names0[1] = *(void **)(tbl + 4);
        names0[2] = *(void **)(tbl + 8);
        names0[3] = *(void **)(tbl + 12);
        sprintf(buf0, lbl_8049D6D8, names0[*(int *)(self + 0)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        a = 0;
    }
    if (*(int *)(self + 8) == 0) {
        b = *(void **)(self + 0xc);
    } else {
        tbl = (char *)lbl_80475E00;
        names1[0] = *(void **)(tbl + 0);
        names1[1] = *(void **)(tbl + 4);
        names1[2] = *(void **)(tbl + 8);
        names1[3] = *(void **)(tbl + 12);
        sprintf(buf1, lbl_8049D6D8, names1[*(int *)(self + 8)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        b = 0;
    }
    if (*(int *)(self + 0x10) == 0) {
        c = *(void **)(self + 0x14);
    } else {
        tbl = (char *)lbl_80475E00;
        names2[0] = *(void **)(tbl + 0);
        names2[1] = *(void **)(tbl + 4);
        names2[2] = *(void **)(tbl + 8);
        names2[3] = *(void **)(tbl + 12);
        sprintf(buf2, lbl_8049D6D8, names2[*(int *)(self + 0x10)]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        c = 0;
    }
    d = (void *)0;
    if (n >= 3) {
        if (*(int *)(self + 0x18) == 0) {
            d = *(void **)(self + 0x1c);
        } else {
            tbl = (char *)lbl_80475E00;
            names3[0] = *(void **)(tbl + 0);
            names3[1] = *(void **)(tbl + 4);
            names3[2] = *(void **)(tbl + 8);
            names3[3] = *(void **)(tbl + 12);
            sprintf(buf3, lbl_8049D6D8, names3[*(int *)(self + 0x18)]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf3);
            }
            OSReport(lbl_8049D6C8, buf3);
            OSReport(lbl_80555040);
            d = 0;
        }
    }
    list = fn_800B4654(fn_800AEE70(), a);
    if (n >= 4) {
        if (*(int *)(self + 0x20) == 0) {
            flags = *(int *)(self + 0x24);
        } else {
            tbl = (char *)lbl_80475E00;
            names0[0] = *(void **)(tbl + 0);
            names0[1] = *(void **)(tbl + 4);
            names0[2] = *(void **)(tbl + 8);
            names0[3] = *(void **)(tbl + 12);
            sprintf(buf0, lbl_8049D6D8, names0[*(int *)(self + 0x20)]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf0);
            }
            OSReport(lbl_8049D6C8, buf0);
            OSReport(lbl_80555040);
            flags = 0;
        }
    } else {
        flags = fn_8014D074(*(void **)((char *)fn_800EC4AC() + 0x10));
    }
    r = (*(int (**)(void *))((char *)list + 0x24))(list);
    fn_802C4DC8((void *)r, b, flags, c, 3);
    return 1;
}
