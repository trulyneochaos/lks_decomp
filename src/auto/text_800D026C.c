// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vt Vt;
struct Vt {
    char pad[0x98];
    void (*fn)(void *, float);
};

extern void *lbl_80557568;
extern void *fn_80056614(void *, int);
extern void *fn_800AEE70(void);
extern void fn_800B48F0(void);
extern void *fn_800B4634(void *, int);
extern int fn_80059C48(void);
extern int fn_8004DB88(void *, int);
extern void *fn_8005631C(void *, int);
extern int fn_80050F40(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_800D026C(float f)
{
    unsigned int i;
    void *o;
    char *e;
    void *mgr = lbl_80557568;

    o = fn_80056614(mgr, 1);
    ((void (*)(void *, float))(*(void ***)o)[0x98 / 4])(o, f);
    fn_800AEE70();
    fn_800B48F0();
    for (i = 0; i < 0x1e; i++) {
        char *base = (char *)fn_800AEE70();
        e = (char *)fn_800B4634(base, i);
        if (e != 0) {
            if (fn_80059C48() != 0) {
                if (fn_8004DB88(e + 0x210, 0x10000) == 0) {
                    o = fn_8005631C(mgr, *(int *)(e + 0x288));
                    if (o != 0) {
                        if (fn_80050F40(o) != 0) {
                            ((void (*)(void *, float))(*(void ***)o)[0x98 / 4])(o, f);
                        }
                    }
                }
            }
        }
    }
}
