// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

typedef struct { char *s[4]; } NameTbl;

extern NameTbl lbl_80473548;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473558[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_800AEE70(void);
extern int fn_800B4654(void *, int);

int fn_801E9F1C(int *self, int arg)
{
    int a, b, c;
    int obj;
    char buf[64];

    if (self[0] == 0) {
        a = self[1];
    } else {
        NameTbl names = lbl_80473548;
        sprintf(buf, lbl_8049D6D8, names.s[self[0]], names.s[0]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        a = 0;
    }

    if (self[2] == 0) {
        b = self[3];
    } else {
        NameTbl names = lbl_80473548;
        char buf2[64];
        sprintf(buf2, lbl_8049D6D8, names.s[self[2]], names.s[0]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        b = 0;
    }

    fn_800AEE70();
    obj = fn_800B4654((void *)b, a);
    if (obj == 0) {
        OSReport(lbl_80473558, b, a);
        if (a == 30)
            goto end;
        goto fail;
    }

    if (arg <= 2) {
        c = 30;
    } else if (self[4] == 0) {
        c = self[5];
    } else {
        NameTbl names = lbl_80473548;
        char buf3[64];
        sprintf(buf3, lbl_8049D6D8, names.s[self[4]], names.s[0]);
        if (lbl_805575D8 != 0)
            lbl_805575D8(lbl_805575DC, buf3);
        OSReport(lbl_8049D6C8, buf3);
        OSReport(lbl_80555040);
        c = 0;
    }

    if (obj != 0)
        ((void (*)(int, int, int, int))(*(void ***)obj)[0x27])(obj, c, a, b);
    return 1;

fail:
    if (obj != 0)
        ((void (*)(int, int, int, int))(*(void ***)obj)[0x27])(obj, c, a, b);
    return 1;

end:
    return 1;
}
