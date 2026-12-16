// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Fn800CFD9CVtbl {
    char pad0[0x14];
    void (*fn14)(void *, float *);
    void (*fn18)(void *, float *);
    char pad1[0x1c];
    void (*fn38)(void *, char *, int);
    char pad2[0x58];
    void *(*fn94)(void *);
    void (*fn98)(void *, float);
} Fn800CFD9CVtbl;

#define VT(o, off) (*(void ***)(o))[(off) / 4]
typedef struct Fn800CFD9CSelf {
    char pad[0x20];
    int unk20;
    int state;
    unsigned counter;
} Fn800CFD9CSelf;

extern void *lbl_80557568;
extern char lbl_8046361D[];
extern const float lbl_80559488;
extern const float lbl_805594A4;
extern const float lbl_805594A8;
extern const float lbl_80559668;
extern void *fn_80056614(void *, int);
extern void *fn_800AEE70(void);
extern int fn_800B48F0(void *);
extern void *fn_800B4634(void *, int);
extern int fn_80059C48(void *);
extern int fn_8004DB88(void *, int);
extern void *fn_8005631C(void *, int);
extern int fn_80050F40(void *);
extern void fn_800D0688(void *, void *, float *);
extern void fn_800D05B8(float *, void *);
extern void fn_800D07D4(void *);
extern void fn_801ADABC(int, int, int, int);

void fn_800CFD9C(Fn800CFD9CSelf *self)
{
    float v[3];
    float pos[3];
    float t;
    void *obj;
    void *mgr;
    void *o;
    unsigned i;

    obj = fn_80056614(lbl_80557568, 1);
    (*(Fn800CFD9CVtbl **)obj)->fn18(obj, v);
    fn_800D0688(self, obj, v);
    mgr = lbl_80557568;
    fn_800B48F0(fn_800AEE70());
    for (i = 0; i < 30; i++) {
        o = fn_800B4634(fn_800AEE70(), i);
        if (o != 0 && fn_80059C48(o) != 0 && fn_8004DB88((char *)o + 0x210, 0x10000) == 0) {
            o = fn_8005631C(mgr, *(int *)((char *)o + 0x288));
            if (o != 0 && fn_80050F40(o) != 0) {
                (*(Fn800CFD9CVtbl **)o)->fn18(o, v);
                fn_800D0688(self, o, v);
            }
        }
    }

    switch (self->state) {
    case 0:
        self->counter = 5;
        fn_801ADABC(0, 0, 0, 5);
        self->state++;
        break;
    case 1:
        if (--self->counter == 0) {
            fn_800D07D4(self);
            self->state++;
        }
        break;
    case 2:
        self->counter = 0;
        self->state++;
        break;
    case 3:
        t = (float)(self->counter + 1) / lbl_80559668;
        self->counter++;
        if (t < lbl_80559488)
            t = lbl_80559488;
        if (t > lbl_805594A4)
            t = lbl_805594A4;
        obj = fn_80056614(lbl_80557568, 1);
        (*(Fn800CFD9CVtbl **)obj)->fn98(obj, t);
        mgr = lbl_80557568;
        fn_800B48F0(fn_800AEE70());
        for (i = 0; i < 30; i++) {
            o = fn_800B4634(fn_800AEE70(), i);
            if (o != 0 && fn_80059C48(o) != 0 && fn_8004DB88((char *)o + 0x210, 0x10000) == 0) {
                o = fn_8005631C(mgr, *(int *)((char *)o + 0x288));
                if (o != 0 && fn_80050F40(o) != 0) {
                    (*(Fn800CFD9CVtbl **)o)->fn98(o, t);
                }
            }
        }
        if (self->counter >= 30)
            self->state++;
        t = lbl_805594A8 * (lbl_805594A4 - t);
        fn_800D05B8(pos, self);
        pos[1] += t;
        (*(Fn800CFD9CVtbl **)obj)->fn14(obj, pos);
        break;
    case 4:
        self->unk20 = 7;
        obj = fn_80056614(lbl_80557568, 1);
        o = (*(Fn800CFD9CVtbl **)obj)->fn94(obj);
        if (o != 0)
            ((char *)o)[1] = 1;
        mgr = lbl_80557568;
        for (i = 0; i < 30; i++) {
            o = fn_800B4634(fn_800AEE70(), i);
            if (o != 0 && fn_80059C48(o) != 0 && fn_8004DB88((char *)o + 0x210, 0x10000) == 0) {
                o = fn_8005631C(mgr, *(int *)((char *)o + 0x288));
                if (o != 0 && fn_80050F40(o) != 0) {
                    (*(Fn800CFD9CVtbl **)o)->fn38(o, lbl_8046361D + 0xbd5, 0x11);
                    *(unsigned *)((char *)o + 0x348) &= ~0x10000000;
                }
            }
        }
        break;
    }
}
