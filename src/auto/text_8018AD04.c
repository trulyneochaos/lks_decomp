// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct V;
typedef void (*VFn)(V *);
struct VVtbl {
    VFn funcs[7];
};
struct V {
    VVtbl *vtbl;
    unsigned char state;
};
struct A : V {
    ~A();
    A(V*);
};
struct B : V {
    ~B();
    B(V*);
    float unk8;
    float unkc;
};
extern "C" void *fn_800733DC(int, V *);
extern float lbl_8055B1C8;
extern float lbl_8055B1CC;
extern float lbl_8055B1D0;
extern "C" char lbl_804A4610[];
extern "C" char lbl_804A45E0[];
extern "C" char lbl_804A45B0[];

A::A(V *p) { }
B::B(V *p) { unk8 = lbl_8055B1C8; unkc = lbl_8055B1CC; }

extern "C" V *fn_8018AD04(V *parent, int type)
{
    V *obj = 0;
    switch (type) {
    case 0:
        obj = (B *)fn_800733DC(0x18, parent);
        if (obj) {
            *(void **)&((B *)obj)->unk8 = 0;
            *(float *)&((B *)obj)->unk8 = lbl_8055B1C8;
            *(float *)&((B *)obj)->unkc = lbl_8055B1CC;
            obj->vtbl = (VVtbl *)lbl_804A4610;
            obj->state = 0;
        }
        break;
    case 1:
        obj = (A *)fn_800733DC(0x18, parent);
        if (obj) {
            obj->vtbl = (VVtbl *)lbl_804A45E0;
            obj->state = 0;
        }
        break;
    case 3:
        obj = (V *)fn_800733DC(0x20, parent);
        if (obj) {
            obj->vtbl = (VVtbl *)lbl_804A45B0;
            obj->state = 0;
            *(float *)&obj[1] = lbl_8055B1D0;
            *(float *)&obj[2] = lbl_8055B1D0;
            *(float *)&obj[3] = lbl_8055B1D0;
            if (type == 2)
                *(float *)&obj[3] = lbl_8055B1C8;
        }
        break;
    }
    return obj;
}
