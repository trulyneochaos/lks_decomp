// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80475950[];
typedef struct { int w[7]; } Obj8021C0AC;
typedef struct { int w[2]; } Vec8021C0AC;
extern int sprintf(char *, const char *, ...);
extern void fn_80164BD8(void *, int, char *);
extern void fn_8021D69C(void *, short, char *);
extern int fn_80166D34(int, char *);
extern void fn_80165650(char *, int, int);
extern unsigned short fn_8021A95C(char *);
extern unsigned short fn_8021A954(char *);
extern void fn_80198BB0(char *, float, float);
extern void fn_80165250(void *, char *, char *);
extern void fn_801655CC(void *, char *, int, int *);
extern void fn_80165978(void *, char *, char *);
void fn_8021C0AC(char *self, void *ui)
{
    int i;
    for (i = 0; i < 9; i++) {
        int idx = i + *(unsigned int *)(self + 0x127c) - 2;
        char buf[64];
        char tmp[64];
        char obj[24];
        char vec[8];
        int res;
        if (idx < 0) continue;
        sprintf(buf, lbl_80475950, i);
        if ((unsigned int)idx < *(unsigned int *)(self + 0x1278)) {
            fn_80164BD8(ui, 1, buf);
        } else {
            fn_80164BD8(ui, 0, buf);
        }
        if (idx >= 0x3a) continue;
        fn_8021D69C(self, (short)((int *)*(int *)(self + idx * 4 + 0x1bcc))[1], tmp);
        res = fn_80166D34(*(int *)(self + 0x78), tmp);
        if (res != 0) {
            float w, h;
            fn_80165650(obj, res, 0);
            w = (float)fn_8021A95C(obj);
            h = (float)fn_8021A954(obj);
            fn_80198BB0(vec, h, w);
            fn_80165250(ui, vec, buf);
            fn_801655CC(ui, buf, 0, &res);
        }
    }
    fn_80165978(ui, lbl_80475950 + 0xa, lbl_80475950 + 0x16);
    if (*(unsigned int *)(self + 0x139c) == 1) {
        fn_80164BD8(ui, 0, lbl_80475950 + 0x23);
    }
}
