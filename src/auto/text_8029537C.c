// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" char lbl_8047E4CC[];
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" int OSDisableInterrupts(void);
extern "C" void OSRestoreInterrupts(int);
extern "C" int fn_8029670C(char *p, int *a, int *b, int *c);
extern "C" int fn_802928F4(void *p);
extern "C" void fn_802929EC(void *p, unsigned int total);

struct AutoInterruptLock {
    int mIntrStatus;

    AutoInterruptLock() : mIntrStatus(OSDisableInterrupts()) {}
    ~AutoInterruptLock() { OSRestoreInterrupts(mIntrStatus); }
};

extern "C" int fn_8029537C(char *self)
{
    char *voice;
    int a;
    int b;
    int c;
    int i;
    int j;
    char *q;
    int k;
    int idx;
    int range;
    int off;

    if (*(int *)(self + 0x820) == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x35e, lbl_8047E4CC + 0x38f);
    voice = *(char **)(self + 0x820);
    a = 0;
    b = 0;
    c = 0;
    if (fn_8029670C(self, &a, &b, &c) == 0)
        return 0;
    j = *(int *)(self + 0xf0) / *(int *)(self + 0x104);
    *(int *)(self + 0x138) = *(int *)(self + 0x100);
    *(int *)(self + 0x160) = *(int *)(self + 0xfc) - 1;
    *(int *)(self + 0x15c) = j;
    if (*(int *)(self + 0x100) > 0x2000) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x372, lbl_8047E4CC + 0x3bb);
        return 0;
    }
    j = (unsigned int)*(int *)(voice + 8) / (unsigned int)*(int *)(self + 0x100);
    *(int *)(self + 0x13c) = j;
    if (j < 4) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047E4CC, 0x378, lbl_8047E4CC + 0x3dd);
        return 0;
    }
    if (j > 0x20) {
        *(int *)(self + 0x13c) = 0x20;
    }
    j = *(int *)(self + 0x13c);
    *(int *)(self + 0x140) = j - 1;
    *(int *)(self + 0x134) = j - 1;
    *(int *)(self + 0x158) = a;
    *(int *)(self + 0x14c) = a;
    *(int *)(self + 0x148) = 0;
    *(int *)(self + 0x154) = 0;
    if (*(unsigned char *)(self + 0x126) != 0) {
        *(int *)(self + 0x144) = *(int *)(self + 0xfc);
    } else {
        idx = (j - 1) + 1;
        range = *(int *)(self + 0x160) - *(int *)(self + 0x15c) + 1;
        off = idx - a;
        idx = off % range + a;
        *(int *)(self + 0x144) = idx;
    }
    *(int *)(self + 0x150) = *(int *)(self + 0x144);
    {
        int state = OSDisableInterrupts();
        int ok;

        if (*(unsigned char *)(self + 0x12b) == 0) {
            ok = 0;
            for (i = 0; i < *(int *)(self + 0x82c); i++) {
                if (fn_802928F4(*(void **)(self + 0x820)) != 0) {
                    ok = 1;
                    break;
                }
                if (i != 0) {
                    q = self + 0x834;
                    for (k = 0; k < (unsigned int)i; k++) {
                        fn_802929EC(*(void **)(self + 0x820), *(unsigned int *)(q));
                        *(int *)(q) = 0;
                        q += 0x34;
                    }
                }
            }
        } else {
            ok = 1;
        }
        if (ok == 0) {
            OSRestoreInterrupts(state);
            return 0;
        }
        *(unsigned char *)(self + 0x12b) = 1;
        OSRestoreInterrupts(state);
    }
    return 1;
}
