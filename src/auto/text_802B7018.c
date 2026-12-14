// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80158654(void);
int fn_80059AB4(void);
void fn_8015F63C(void *, int, unsigned, int);
unsigned fn_8015F718(void *, int);
void fn_8015F534(void *, unsigned, int);
void *fn_800651A8(void);
void fn_80067368(void *, int);
void fn_802B7018(int flag)
{
    void *mgr = fn_80158654();
    unsigned i;
    if (fn_80059AB4()) {
        fn_80059AB4();
    }
    switch (flag) {
    case 0:
    for (i = 1; i < fn_8015F718(mgr, 0); i++) {
        fn_8015F63C(mgr, 0, i, 10);
    }
    for (i = 2; i < 21; i++) {
        fn_8015F534(mgr, i, 10);
    }
    fn_80067368(fn_800651A8(), 10);
    }
}
