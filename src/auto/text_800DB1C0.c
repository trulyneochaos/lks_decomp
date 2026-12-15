// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on

extern void *lbl_80557568;
extern float lbl_80559CD0;
extern char lbl_80464944[];
extern void *fn_8005631C(void *, int);
extern void *fn_80242FC4(void);
extern void fn_80244170(void *, void *, int, char *);
extern void fn_80247A84(int *, const int *);
extern void dtor_80247A44(void *, int);
extern void fn_80247DEC(void *, int);
extern char *fn_8008507C(void);
extern int fn_80090AD4(char *, char *);
extern float fn_8008538C(void *);
extern float fn_800850A8(void *);
extern void fn_80247C78(unsigned *, const unsigned *);
extern void fn_80247AD8(void *);
typedef void *(*Fn_5454)(void *);
typedef void (*Fn_54AC)(void *, void *, char *);
int fn_800DB1C0(unsigned char *self)
{
    char *a = fn_8005631C(lbl_80557568, 1);
    char *b;
    int f;
    int buf[4];
    unsigned m[4];

    if (a == 0)
        return 1;
    b = (char *)((Fn_5454)(*(void ***)a)[0x54 / 4])(a);
    if (b == 0)
        return 1;
    switch (self[0x18]) {
    case 0:
        fn_80244170(buf, fn_80242FC4(), 0, lbl_80464944 + 0xbc);
        fn_80247A84((int *)(self + 0x20), buf);
        dtor_80247A44(buf, -1);
        fn_80247DEC(self + 0x20, 0);
        self[0x18]++;
        break;
    case 1:
        f = 0;
        if (fn_80090AD4((char *)(self + 0x30), fn_8008507C()) != 0) {
            f = 1;
        } else {
            float a1 = fn_8008538C(b);
            float b1 = fn_800850A8(b);
            if (b1 / a1 < lbl_80559CD0)
                f = 1;
        }
        if (f) {
            fn_80247DEC(self + 0x20, 0);
            self[0x18]++;
        } else {
            fn_80247DEC(self + 0x20, 1);
            ((Fn_54AC)(*(void ***)a)[0xac / 4])(a, m, lbl_80464944 + 0xc1);
            fn_80247C78((unsigned *)(self + 0x20), m);
        }
        break;
    case 2:
        fn_80247AD8(self + 0x20);
        return 1;
    }
    return 2;
}
