// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef struct {
    char pad0[0x5ec];
    int unk5EC;
    char pad1[4];
    unsigned short unk5F4;
    char pad2[0x650 - 0x5f6];
    float unk650;
} Obj;

typedef struct {
    char pad0[0x658];
    unsigned short unk658;
} Sub;

typedef struct {
    void **vt;
} Vtbl;

extern int fn_800AEE70(void);
extern void *fn_800B3E78(int);
extern int fn_80231BAC(unsigned short);
extern unsigned short fn_8023146C(void *);
extern void fn_80344044(void *);
extern float lbl_8055CB14;
extern float lbl_8055CB54;

static int sub_80263424(Obj *obj)
{
    Sub *sub;
    int i;
    unsigned short a;
    unsigned short c;

    sub = 0;
    if (obj->unk5EC == 0) {
        fn_800AEE70();
        i = 0;
        do {
            sub = fn_800B3E78(i);
            if (sub != 0) {
                a = ((unsigned short (*)(void *))((Vtbl *)sub)->vt[0x23c / 4])(sub);
                if (a == ((unsigned short (*)(void *))((Vtbl *)sub)->vt[0x23c / 4])(sub)) {
                    if (fn_80231BAC(sub->unk658) != 0) {
                        break;
                    }
                }
            }
            i++;
        } while (i < 0x40);
    }
    if (sub != 0) {
        c = fn_8023146C(&obj->unk5EC);
        if (c != 0xFFFF) {
            fn_80344044(obj);
        }
    }
    return sub != 0 && c != 0xFFFF;
}

float fn_80263424(Obj *obj)
{
    float f;

    if (sub_80263424(obj)) {
        return lbl_8055CB54;
    }
    f = lbl_8055CB14;
    if (f != obj->unk650) {
        return f;
    }
    return lbl_8055CB54;
}
