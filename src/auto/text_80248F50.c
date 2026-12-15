// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int type;
    void *ptr;
} Entry;
typedef struct { char *n[4]; } NameTbl;
extern NameTbl lbl_80478388;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern int fn_80059AB4(void);
extern void fn_80225044(void *);
extern void fn_80224F70(void *);
extern void fn_80224F78(void *);
extern void fn_80224F80(void *);
extern void fn_80224F88(void *);
extern void fn_80224F90(void *);
extern void fn_80224F98(void *);
extern void fn_80224FA0(void *);
extern void fn_802C94A4(void *, float);
extern float lbl_8055CAE8;
extern float lbl_8055CAF0;

int fn_80248F50(Entry *e)
{
    char out[0x14];
    int r;
    int flag;

    r = 0;
    if (e->type == 0) {
        r = (int)e->ptr;
    } else {
        NameTbl t = lbl_80478388;
        sprintf(out, lbl_8049D6D8, t.n[e->type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, out);
        }
        OSReport(lbl_8049D6C8, out);
        OSReport(lbl_80555040);
        r = 0;
    }
    flag = 0;
    switch (r) {
    case 1:
        fn_80225044((char *)fn_80059AB4() + 0x2524);
        break;
    case 2:
        fn_80224F70((char *)fn_80059AB4() + 0x2524);
        break;
    case 3:
        fn_80224F78((char *)fn_80059AB4() + 0x2524);
        break;
    case 4:
        fn_80224F80((char *)fn_80059AB4() + 0x2524);
        break;
    case 5:
        fn_80224F88((char *)fn_80059AB4() + 0x2524);
        break;
    case 6:
        fn_80224F90((char *)fn_80059AB4() + 0x2524);
        flag = 1;
        break;
    case 7:
        fn_80224F98((char *)fn_80059AB4() + 0x2524);
        flag = 1;
        break;
    case 8:
        fn_80224FA0((char *)fn_80059AB4() + 0x2524);
        flag = 1;
        break;
    }
    if (flag) {
        fn_802C94A4((char *)fn_80059AB4() + 0x28f8, lbl_8055CAE8);
    } else {
        fn_802C94A4((char *)fn_80059AB4() + 0x28f8, lbl_8055CAF0);
    }
    return 1;
}
