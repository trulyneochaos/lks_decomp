// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void sprintf(char *, const char *, ...);
extern "C" void OSReport(const char *, ...);
extern "C" void *fn_800AEE70(void);
extern "C" void *fn_800B4654(void *, int);
extern "C" int fn_802C4FA4(int, int);
extern "C" void *lbl_805575D8;
extern "C" int lbl_805575DC;
extern "C" char lbl_8049D6C8[];
extern "C" char lbl_8049D6D8[];
extern "C" char *lbl_80475E00[];
extern "C" char *lbl_80555040;
typedef struct { char *names[4]; } NameTable;

#pragma cplusplus on
extern "C" int fn_8021FEF0(unsigned char *self)
{
    char buf1[0x40];
    char buf2[0x40];
    void *obj1;
    int obj2;
    int i = *(int *)self;
    char *p;
    char *tbl[4];

    if (i == 0) {
        obj1 = *(void **)(self + 4);
    } else {
        tbl[0] = lbl_80475E00[0];
        tbl[1] = lbl_80475E00[1];
        tbl[2] = lbl_80475E00[2];
        tbl[3] = lbl_80475E00[3];
        sprintf(buf1, lbl_8049D6D8, tbl[i]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        obj1 = 0;
    }
    i = *(int *)(self + 8);
    if (i == 0) {
        obj2 = *(int *)(self + 0xc);
    } else {
        tbl[0] = lbl_80475E00[0];
        tbl[1] = lbl_80475E00[1];
        tbl[2] = lbl_80475E00[3 - 1];
        tbl[3] = lbl_80475E00[3];
        sprintf(buf2, lbl_8049D6D8, tbl[i]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        obj2 = 0;
    }
    p = (char *)fn_800B4654(fn_800AEE70(), obj2);
    i = ((int (*)(char *))*(void **)(*(char **)p + 0x24))(p);
    return fn_802C4FA4(i, (int)obj1);
}
#pragma cplusplus reset
