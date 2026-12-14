// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class V {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void d0(); virtual void d1(); virtual int v17();
};

extern "C" void OSReport(const char *, ...);
extern "C" char lbl_80461E90[];
extern "C" void *lbl_80557568;
extern "C" void *fn_8005631C(void *, int);
extern "C" int fn_80050F40(void);

extern "C" int fn_800B49B4(char *self)
{
    int count = 0;
    unsigned int i;
    for (i = 0; i < 30; i++) {
        char *p = *(char **)(self + 0x77e4) + i * 0x6c8;
        if (*(int *)(p + 0x288) == 0) {
            continue;
        }
        if ((unsigned int)((V *)(*(char **)(self + 0x77e4) + i * 0x6c8))->v17() == 0x3ea) {
            continue;
        }
        p = *(char **)(self + 0x77e4) + i * 0x6c8;
        if ((*(unsigned int *)(p + 0x214) & 1) != 0) {
            continue;
        }
        fn_8005631C(lbl_80557568, *(int *)(p + 0x288));
        if (fn_80050F40() != 0) {
            count++;
        }
    }
    OSReport(lbl_80461E90 + 0x1ed, count);
    return count;
}
