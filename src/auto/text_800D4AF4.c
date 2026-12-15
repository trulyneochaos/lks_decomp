// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class VObj {
public:
    virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void f38(char *, int);
    virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void *v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void f68(int, char *);
};

extern "C" char lbl_8046361D[];
extern "C" float lbl_80559488;
extern "C" float lbl_80559B90;
extern "C" void *fn_80050844(void *, int);
extern "C" void *fn_8007F794(void *, char *);
extern "C" float fn_8008538C(void *);
extern "C" float fn_800850A8(void *);
extern "C" unsigned long __cvt_fp2unsigned(double);
extern "C" void fn_800D4AF4(char *self, VObj *a, VObj *b)
{
    void *c1 = fn_8007F794(fn_80050844(a, 0), lbl_8046361D + 0xd14);
    void *c2 = fn_8007F794(fn_80050844(b, 0), lbl_8046361D + 0xd14);
    if (c1 != 0 && c2 != 0) {
        float f = lbl_80559488;
        float d = lbl_80559488;
        if (*(short *)(self + 0x22) == 9)
            f = lbl_80559B90;
        if (self[0x39]) {
            unsigned int t0 = __cvt_fp2unsigned(fn_800850A8(c2) - fn_8008538C(c2));
            float rest = f - fn_8008538C(c1);
            if (__cvt_fp2unsigned(rest) < t0) {
                a->f38(lbl_8046361D + 0xd14, 0x10);
                self[0x18] = 10;
                return;
            }
        } else {
            unsigned int t0 = __cvt_fp2unsigned(fn_800850A8(c1) - fn_8008538C(c1));
            float rest = f - fn_8008538C(c2);
            if (__cvt_fp2unsigned(rest) < t0) {
                b->f38(lbl_8046361D + 0xd14, 0x10);
                self[0x18] = 10;
                return;
            }
        }
        b->f38(lbl_8046361D + 0xd14, 0x10);
        self[0x18] = 10;
    } else {
        self[0x18] = 0xc;
    }
}
