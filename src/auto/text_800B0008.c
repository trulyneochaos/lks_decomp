// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Slot800B0008 {
    char pad0[0x1c8];
    void *ptr;
    char pad1[0x2f0 - 0x1c8 - 4];
} Slot800B0008;

typedef struct Vt800B0008 {
    char pad[0x14];
    void (*fn)(void *self, void *arg);
} Vt800B0008;

typedef struct Obj800B0008 {
    char pad[0xc4];
    Vt800B0008 *vt;
} Obj800B0008;

extern int fn_802CC970(void *p);
extern void *fn_802CC968(void *p);
extern char *fn_800651A8(void);
extern void fn_802CC6E0(void *p, int a, int b, int c);
#pragma cplusplus on
struct Pad800B0008 { char pad[0x20]; };
struct Sub800B0008 : Pad800B0008 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(void *);
};
extern "C" void fn_800B0008(char *self) {
    void *p = self + 0x114;

    if (p != 0 && fn_802CC970(p) != 0) {
        unsigned int found = 0;
        int i;
        for (i = 0; i < 40; i++) {
            if (((Slot800B0008 *)self)[i].ptr == p) {
                found = 1;
                break;
            }
        }
        if (found != 1) {
            Obj800B0008 *o = (Obj800B0008 *)fn_800651A8();
            void *q = fn_802CC968(p);
            void (*f)(void *, void *) = o->vt->fn;
            f((char *)o + 0xa4, q);
            fn_802CC6E0(p, 0, 0, 0);
            self[0x128] = 0;
        }
    }
}
