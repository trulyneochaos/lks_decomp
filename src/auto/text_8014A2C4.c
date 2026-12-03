// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj28 Obj28;

struct Obj28 {
    char pad[0x10];
    int (*v10)(void);
    char pad2[0x28];
    void (*v3c)(void *, void *);
};

#pragma cplusplus on

class VObj {
public:
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual int get();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void put(float *out);
};

extern unsigned short fn_80133198(const void *o);
extern void fn_80148DBC(void *p);
extern void fn_802C71AC(int id);
extern void fn_8014943C(void *p, int a, int b, int c);
extern "C" int fn_8014A2C4(char *p)
{
    float tmp[2];

    if (fn_80133198(*(void **)(p + 0x34)) != 1) {
        VObj *o;
        fn_80148DBC(p);
        o = *(VObj **)(p + 0x28);
        fn_802C71AC((short)o->get());
        o = *(VObj **)(p + 0x28);
        o->put(tmp);
        *(float *)(p + 0x3a0) = tmp[0];
        if (*(int *)(p + 0x44) == 1) {
            fn_8014943C(p, 9, *(short *)(p + 0x38), 0);
        }
        if (*(int *)(p + 0x44) == 2) {
            fn_8014943C(p, 10, *(short *)(p + 0x38), 0);
        }
    }
    *(unsigned int *)(p + 0x20) &= ~3;
    return 1;
}
