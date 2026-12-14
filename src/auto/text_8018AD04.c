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
};
struct B : V {
    ~B();
};
extern "C" void *fn_800733DC(int, V *);
extern float lbl_8055B1C8;
extern float lbl_8055B1CC;
extern float lbl_8055B1D0;

extern "C" V *fn_8018AD04(V *parent, int type)
{
    V *obj;
    switch (type) {
    case 0:
        obj = (V *)fn_800733DC(0x18, parent);
        if (obj) {
            *(void **)&obj->state = 0;
            obj->state = 0;
            obj->vtbl->funcs[4](obj);
            *(float *)&obj[1] = lbl_8055B1C8;
            obj->vtbl->funcs[3](obj);
            *(float *)&obj[1] = lbl_8055B1CC;
            obj->vtbl->funcs[2](obj);
        }
        break;
    case 1:
        obj = (V *)fn_800733DC(0x18, parent);
        if (obj) {
            *(void **)&obj->state = 0;
            obj->state = 0;
            obj->vtbl->funcs[1](obj);
            obj->vtbl->funcs[0](obj);
        }
        break;
    case 3:
        obj = (V *)fn_800733DC(0x20, parent);
        if (obj) {
            *(void **)&obj->state = 0;
            obj->state = 0;
            obj->vtbl->funcs[6](obj);
            *(float *)&obj[1] = lbl_8055B1D0;
            *(float *)&obj[2] = lbl_8055B1D0;
            *(float *)&obj[3] = lbl_8055B1D0;
            obj->vtbl->funcs[5](obj);
            if (type == 2)
                *(float *)&obj[3] = lbl_8055B1C8;
        }
        break;
    }
    return obj;
}
