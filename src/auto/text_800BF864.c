// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma cplusplus on
struct Unk800BF864 {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual int v14(int);
};
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
unsigned char *fn_80138794(void);
unsigned char *fn_80099334(void);
int fn_800BA3B4(void);
int fn_801387F8(void *, int, int, int);
void fn_80138CA0(void *);
int fn_80139010(void *);
void fn_800BF77C(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" unsigned char *fn_80138794(void);
extern "C" unsigned char *fn_80099334(void);
extern "C" int fn_800BA3B4(void);
extern "C" int fn_801387F8(void *, int, int, int);
extern "C" void fn_80138CA0(void *);
extern "C" int fn_80139010(void *);
extern "C" void fn_800BF77C(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" int fn_800BF864(unsigned char *p) {
    unsigned char *q = fn_80138794();
    if (q[0x42a] && p[0x48] && ((Unk800BF864 *)(p+0x28))->v14(0)==1) {
        q[0x42a] = 0;
        q[0x42b] = 1;
    }
    if (fn_800BA3B4()) p[0x18] = 2;
    switch (p[0x18]) {
    case 0: {
        if (!fn_80099334()[16]) p[0x25] = 1;
        unsigned char *state = fn_80099334();
        state[16] = 0;
        if (!fn_801387F8(q,*(short *)(p+32),*(short *)(p+34),p[36])) {
            fn_80138CA0(q);
            p[38] = 1;
            p[24] = 2;
        } else p[24] = 1;
        break;
    }
    case 1:
        if (fn_80139010(q)) {
            fn_80138CA0(q);
            p[38] = 1;
            fn_800BF77C(p);
            p[24] = 2;
        }
        break;
    case 2:
        return 1;
    }
    return 0;
}
