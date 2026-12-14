// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801BD27C(void);
extern int fn_8016FEB0(void *);
extern int fn_802EE2D8(void);
extern void fn_802EE31C(void);
extern void fn_802EE354(void);
extern char *fn_80169180(void);
extern void *fn_801BE43C(int);
extern void fn_803406C0(void *, int, void *);
extern void fn_801BD9D0(int);
extern void fn_801703C8(void *, int);
int fn_8017F824(void *self, int arg)
{
    int state;
    char *a;
    char *b;
    int mode;
    int result = 0;

    state = fn_801BD27C();
    mode = fn_8016FEB0(self);
    switch (mode) {
    case 0:
        if (*(unsigned char *)(fn_802EE2D8() + 4) == 0)
            result = 1;
        break;
    case 1:
        fn_802EE31C();
        break;
    case 3:
        a = fn_80169180();
        b = fn_80169180();
        fn_803406C0(a + 0x2690, 0, fn_801BE43C(state));
        fn_803406C0(b + 0x278, 0, fn_801BE43C(state));
        fn_801BD9D0(state);
        break;
    case 4:
        if (*(int *)(state + 4) == 0)
            result = 1;
        else if (*(int *)(state + 4) == 0x10)
            result = 2;
        break;
    case 2:
        fn_802EE2D8();
        fn_802EE354();
        break;
    }
    if (arg > 1)
        fn_801703C8((char *)self + 8, result);
    return 1;
}
