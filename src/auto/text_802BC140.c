// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

typedef struct {
    char pad[0x18];
    void *p;
} Blob;

typedef struct {
    char pad[0x28];
    float f28;
    float f2c;
    float f30;
} Base802BC140;

typedef struct {
    char pad[0x14];
    void *p14;
} Node802BC140;

class Obj802BC140 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
};

extern "C" void fn_800A5FFC(void *dst, void *src);
extern "C" void fn_800A6064(void *dst, void *src);
extern "C" int fn_800A60CC(void *p);
extern "C" void *fn_800733DC(int a, void *b, float *c);
extern "C" void fn_8007347C(void *a, void *b);
extern "C" void fn_803C7660(int a, int b, int c);
extern "C" char *fn_802BBBE8(char *self);
extern "C" void fn_802BBD6C(void *self, int a);
extern "C" void fn_802BBC8C(void *self, void *str);
extern "C" void fn_802BBD70(void *p, float *src);

extern "C" int fn_802BC140(char *a, int b, Node802BC140 *c, void **d)
{
    Blob cur;
    Blob next;
    void *obj;
    Base802BC140 *base;
    float v[3];
    Node802BC140 *n;

    if (c->p14 == 0)
        return 0;
    fn_800A5FFC(&cur, c);
    while (fn_800A60CC(&cur)) {
        base = (Base802BC140 *)cur.p;
        v[0] = base->f28;
        v[1] = base->f2c;
        v[2] = base->f30;
        obj = fn_800733DC(0xd4, (void *)b, v);
        if (obj != 0) {
            *(void **)((char *)obj + 0x10) = fn_802BBBE8((char *)obj + 0x10);
        }
        fn_8007347C(obj, (void *)b);
        fn_803C7660(0, 0, 0);
        if (obj == 0)
            return 0;
        ((Obj802BC140 *)obj)->slot1();
        fn_802BBD6C((char *)obj, -1);
        fn_802BBC8C(obj, c->p14);
        fn_802BBD70(obj, &v[0]);
        ((Obj802BC140 *)obj)->slot2();
        if (*d == 0) {
            *d = obj;
        } else {
            n = (Node802BC140 *)fn_802BBBE8((char *)obj + 0x10);
            if (n != 0) {
                while (n->p14 != 0)
                    n = (Node802BC140 *)n->p14;
            }
            n = (Node802BC140 *)obj;
            *(void **)((char *)obj + 8) = (void *)n;
            if (obj != 0)
                *(void **)((char *)obj + 4) = (void *)n;
        }
        fn_800A6064(&next, &cur);
        cur = next;
    }
    return 1;
}
