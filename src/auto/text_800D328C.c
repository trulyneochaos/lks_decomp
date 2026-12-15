// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern float lbl_80559488;
extern float lbl_8055948C;
extern float lbl_805594A4;
extern float lbl_805594BC;
extern float lbl_80559670;
extern char lbl_8046361D[];
extern void *fn_8005631C(void *, int);
extern int fn_8004B504(void *);
extern int fn_8004C328(void *);
extern void fn_8004C348(void *);
extern void fn_800D7294(void *);
extern void fn_800D74FC(void *, char *, int, int, char *, float, float, float);
extern void fn_800D718C(void *);
extern void dtor_8004B678(void *, int);
int fn_800D328C(char *self)
{
    char *obj = (char *)fn_8005631C(lbl_80557568, *(int *)(self + 0x20));
    char buf[0x110];
    short n;

    if (obj == 0)
        return 1;
    switch (*(unsigned char *)(self + 0x18)) {
    case 0:
        ((void (**)(void *, float, float))(*(void ***)obj))[0xa0 / 4](obj, lbl_80559488, lbl_8055948C);
        *(unsigned char *)(self + 0x18) = 1;
        fn_800D7294(buf);
        n = (short)fn_8004B504(obj);
        fn_800D74FC(buf, lbl_8046361D + 0xc9b, 3, n,
                    lbl_8046361D + 0x787, lbl_80559488, lbl_805594A4, lbl_80559670);
        fn_800D718C(buf);
        dtor_8004B678(buf, -1);
        break;
    case 1:
        if (((float (**)(void *))(*(void ***)obj))[0x9c / 4](obj) <= lbl_80559488) {
            *(unsigned char *)(self + 0x18) = 2;
            fn_8004C328(obj);
            fn_8004C348(obj);
        }
        dtor_8004B678(buf, -1);
        break;
    case 2:
        if (((int (**)(void *))(*(void ***)obj))[0x34 / 4](obj) != 0) {
            ((void (**)(void *, float, float))(*(void ***)obj))[0xa0 / 4](obj, lbl_805594A4, lbl_805594BC);
            dtor_8004B678(buf, -1);
            return 1;
        }
        dtor_8004B678(buf, -1);
        break;
    default:
        dtor_8004B678(buf, -1);
        break;
    }
    return 2;
}
