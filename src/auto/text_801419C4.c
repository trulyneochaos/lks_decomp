// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int a, b; } Pair;
extern int fn_801336B4(unsigned char *self, void *cursor);
extern void *fn_802BE78C(void);
extern int fn_802BF788(void *mgr, short a, int b, int c);
extern void fn_802BEA90(void *p, unsigned char kind, short value);
extern int fn_802BE964(void *p);
extern void *fn_800651A8(void);
extern int fn_800FFBE0(void *p, int id);
extern void fn_80104DFC(void *p);

#pragma use_lmw_stmw on
int fn_801419C4(void *self, int a, int b)
{
    Pair p;
    int v0, v1, v2;
    int res;
    int state;

    p.a = a;
    if (b != 3)
        return 0;
    v0 = fn_801336B4(self, &p);
    v1 = fn_801336B4(self, &p);
    v2 = fn_801336B4(self, &p);
    res = fn_802BF788(fn_802BE78C(), (short)v0, v1, -1);
    if (res != 0) {
        void *item = *(void **)(res + 0x28);
        int val = 0;
        state = 0;
        if (v2 == 1) {
            int t = 0;
            if (item != 0) {
                t = *(short *)((char *)item + 0x1e);
                if (t > 0)
                    val = t;
            }
            state = 3;
        } else if (v2 != 0) {
            int t = 0;
            if (item != 0) {
                t = *(short *)((char *)item + 0x1c);
                if (t > 0) {
                    state = 2;
                    val = t;
                }
            }
        }
        fn_802BEA90((void *)res, state, (short)val);
    }
    if (fn_800FFBE0((char *)fn_800651A8() + 4, fn_802BE964((void *)res)) != 0)
        fn_80104DFC((void *)res);
    return 0;
}
