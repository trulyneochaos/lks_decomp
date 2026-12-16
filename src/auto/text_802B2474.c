// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80556600;
extern int lbl_805566CC;
extern int lbl_80482174[0x12];
extern int lbl_80482174_end[0x12];
extern char lbl_804821F8[];

extern char lbl_804821F8[];
extern int lbl_805566CC;
extern int lbl_80482174[];
extern float lbl_8055D350;
extern float lbl_8055D36C;
extern float lbl_8055D3C0;
extern float lbl_8055D5D8;
extern char *fn_80166698(void);
extern void *fn_80166CB8(void *, int);
extern void fn_801669A8(char *, int, int);
extern int fn_80164C74(void *, int, float);
extern int fn_80164D88(void *, int, float, void *, int);
extern int fn_80164EB8(void *, int);
extern int fn_80164BD8(void *, int, const char *);
extern int fn_80164F58(void *, void *, const char *);
extern int sprintf(char *, const char *, ...);
extern int lbl_80556600;
int fn_802B2474(unsigned char *self, float f1)
{
    void *r;
    char buf[0x70];
    int i, done, cond;
    struct { int x, y, z; } v;
    void *p;

    r = fn_80166CB8(fn_80166698(), 0x3b);
    if (r == 0)
        return 0;
    switch (self[0]) {
    case 0:
    case 1:
    case 4:
        break;
    case 2:
        self[0] = 5;
        fn_80164C74(r, 0, lbl_8055D350);
        fn_80164D88(r, 0, lbl_8055D36C, (void *)lbl_805566CC, 1);
        break;
    case 3:
        if (fn_80164EB8(r, 1) != 0) {
            fn_801669A8((char *)fn_80166698(), 0x3b, 0);
            self[0] = 0;
        }
        break;
    case 5:
        if (fn_80164EB8(r, 0) != 0) {
            self[0] = 6;
            fn_80164D88(r, 2, lbl_8055D36C, (void *)lbl_805566CC, 0);
        }
        break;
    case 6:
        if (self[0xb8] == 0) {
            fn_80164BD8(r, 1, lbl_804821F8 + 0x491);
            p = (void *)fn_80165BB0(r, lbl_804821F8 + 0x49b);
            {
                float a = lbl_8055D3C0 * *(float *)(self + 0x24);
                float b = *(float *)(self + 0x134);
                a = a / b;
                a = lbl_8055D5D8 + a;
                ((float *)&v)[2] = a;
                ((float *)&v)[0] = a;
                ((float *)&v)[1] = a;
            }
            fn_80164F58(r, &v, lbl_804821F8 + 0x49b);
            done = 0;
            for (i = 0; i < 0x12; i++) {
                int *pt = &lbl_80482174[i];
                char *s;
                sprintf(buf, lbl_804821F8 + 0x4a7, lbl_80482174[i] >> 1);
                cond = 0;
                if (i < *(int *)(self + 0x118))
                    cond = 1;
                else if (done == 0) {
                    done = 1;
                    cond = 0;
                }
                fn_80164BD8(r, cond, buf);
                if (i == 0 && *(int *)(self + 0x118) == 1)
                    fn_80164BD8(r, (*(unsigned int *)(self + 0x194) >> 3) & 1, buf);
            }
        }
        break;
    case 7:
        if (fn_80164EB8(r, 1) != 0)
            self[0] = 4;
        break;
    }
    return 0;
}
