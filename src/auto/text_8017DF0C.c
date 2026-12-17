// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } RVec;

extern void *fn_802AF3BC(void);
extern int fn_8016FEB0(void *);
extern float fn_8016F998(void *);
extern void fn_8017FA20(void);
extern void fn_80180A94(void);
extern void *fn_802AF310(void);
extern void fn_802AFC38(void *, int, int, int);
extern void fn_802AF3D8(void *);
extern void fn_802AF3C4(void);
extern void fn_802AFF70(void *);
extern void fn_802AFE78(void *);
extern void fn_801813B0(void *, void *);
extern void fn_80181410(void *, void *);
extern void fn_802AFBBC(void *, void *);
extern void fn_802AFB84(void *, void *);
extern void fn_802AFBA0(void *, void *);
extern void fn_802AFBF4(void *, float, float, float);
extern void fn_802B1D94(void *, short, void *, void *, void *);
extern void fn_802AF794(void *);
extern int fn_802AF934(void);
extern void fn_801703C8(char *, int);
extern void fn_802AFC30(void *, float);
extern void fn_802B225C(void *);
extern void fn_802B228C(void *);
extern void fn_802B2308(void *);
extern int fn_802B2384(void);
extern int fn_802B1D2C(void *);
extern void fn_802AFF3C(void *, int, float, float, float, int, float, float, float, float, float, int);
int fn_8017DF0C(char *self)
{
    char *t = fn_802AF3BC();
    int i;

    switch ((int)fn_8016FEB0(self)) {
    case 0:
        fn_8017FA20();
        fn_80180A94();
        i = (int)fn_802AF310();
        {
            int a = fn_8016FEB0(self + 8);
            int b = fn_8016FEB0(self + 0x10);
            int c = fn_8016FEB0(self + 0x18);
            fn_802AFC38((void *)i, a, b, c);
        }
        break;
    case 9:
        fn_802AF3D8(t);
        fn_802AF3C4();
        break;
    case 0xb:
        fn_802AFF70(t);
        break;
    case 0xc:
        fn_802AFE78(t);
        break;
    case 0xd:
        fn_802AFE78(t);
        break;
    case 0xe: {
        RVec v;
        RVec c;
        fn_801813B0(self + 8, &v);
        c = v;
        fn_802AFBBC(t, &c);
        break;
    }
    case 0x10: {
        RVec v;
        RVec c;
        fn_801813B0(self + 8, &v);
        c = v;
        fn_802AFB84(t, &c);
        break;
    }
    case 0x1e: {
        RVec c;
        fn_802AFBA0(t, &c);
        fn_80181410(self + 8, &c);
        break;
    }
    case 0x20: {
        RVec v;
        fn_801813B0(self + 8, &v);
        fn_802AFBF4(t, v.x, v.y, v.z);
        break;
    }
    case 0x22: {
        RVec v;
        RVec w;
        int id;
        v.y = fn_8016F998(self + 0x10);
        v.z = fn_8016F998(self + 0x18);
        v.x = fn_8016F998(self + 8);
        id = fn_8016FEB0(self + 8);
        fn_801813B0(self, &w);
        fn_802B1D94(t, id, &v, &w, 0);
        break;
    }
    case 0x3c:
        fn_802AF794(t);
        break;
    case 0x41: {
        int f = 1;
        if (fn_802AF934() == 0)
            f = 0;
        fn_801703C8(self + 8, f);
        break;
    }
    case 0x42:
        fn_802AFC30(t, fn_8016F998(self + 8));
        break;
    case 0x44:
        fn_802B225C(t);
        break;
    case 0x46:
        fn_802B228C(t);
        break;
    case 0x50:
        fn_802B2308(t);
        break;
    case 0x64:
        fn_801703C8(self + 8, fn_802B2384());
        break;
    case 0xc8:
        fn_801703C8(self + 8, fn_802B1D2C(t));
        break;
    case 0xd2:
        fn_801703C8(self + 8, *(int *)(t + 0xb4));
        break;
    case 0xd3:
        *(int *)(t + 0xb4) = fn_8016FEB0(self + 8);
        break;
    case 0xd4:
        *(unsigned char *)(t + 0xb8) = fn_8016FEB0(self + 8) != 0;
        break;
    case 0xd5:
        fn_802AFF3C(t, fn_8016FEB0(self + 0x28), fn_8016F998(self + 8), fn_8016F998(self + 0x10),
                    fn_8016F998(self + 0x18), fn_8016FEB0(self + 0x28), fn_8016F998(self + 0x20),
                    fn_8016F998(self + 0x30), fn_8016F998(self + 0x38), fn_8016F998(self + 0x40),
                    fn_8016F998(self + 0x50), fn_8016FEB0(self + 0x58));
        break;
    case 0xd6:
        *(unsigned char *)(t + 0xb9) = 1;
        break;
    default:
        break;
    }
    return 1;
}
