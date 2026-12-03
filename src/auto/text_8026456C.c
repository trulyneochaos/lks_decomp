// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#define V8(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
#define V64(n) V8(n##a) V8(n##b) V8(n##c) V8(n##d) V8(n##e) V8(n##f) V8(n##g) V8(n##h)
typedef struct Obj {
    V64(p) V64(q)
    virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3(); virtual void z4();
    virtual void z5(); virtual void z6(); virtual void z7(); virtual void z8(); virtual void z9();
    virtual void z10(); virtual void z11(); virtual void z12();
    virtual unsigned short getId();
} Obj;
#pragma cplusplus on
typedef struct ObjB {
    V64(p) V64(q)
    virtual void z0(); virtual void z1(); virtual void z2(); virtual void z3(); virtual void z4();
    virtual void z5(); virtual void z6(); virtual void z7(); virtual void z8(); virtual void z9();
    virtual void z10(); virtual void z11(); virtual void z12();
    virtual unsigned short getId(int a);
} ObjB;
#pragma cplusplus reset
#pragma cplusplus reset

extern unsigned long fn_800AEE70(void);
extern int fn_800B3E78(void *mgr, unsigned int i);
extern int fn_80231BAC(unsigned short id);
void fn_8026456C(char *self)
{
    unsigned int i;
    unsigned short id;
    ObjB *obj;
    *(int *)(self + 0xad8) = -1;
    if (*(signed char *)(self + 0x732) == 0) {
        for (i = 0; i < 0x40; i++) {
            obj = (ObjB *)fn_800B3E78((void *)fn_800AEE70(), i);
            if (obj && obj != (ObjB *)self) {
                id = ((Obj *)self)->getId();
                if (obj->getId(0) == id && fn_80231BAC(*(unsigned short *)((char *)obj + 0x658))) {
                    *(int *)(self + 0xad8) = *(int *)((char *)obj + 0x18);
                    return;
                }
            }
        }
    }
}
