// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z, w; } Vec4;
typedef struct { float x, y, z; } Vec;

typedef struct Obj800569D4 {
    void **vtable;
    char pad[0xc];
    float x, y, z, w;
    void (*fn_18)(struct Obj800569D4 *, Vec4 *);
} Obj800569D4;

extern float PSVECSquareDistance(const Vec *, const Vec *);
extern float fn_8008D2C0(Vec4 *, Vec4 *, Vec4 *);
extern int fn_8004B4C4(void *);
extern short fn_8014CF6C(void *);
extern int fn_80056E50(void *, short);
#pragma use_lmw_stmw on
void *fn_800569D4(char *self, Vec *a, Vec *b, float f1, float f2)
{
    void *best;
    unsigned int i;
    char *p;
    Vec4 pos;
    float f31;
    float f30;
    float f29;
    char **vtable;

    best = 0;
    f29 = f2;
    f31 = f1 * f1;
    for (i = 0, p = self + 0x770; i < 0x144; i++, p += 4) {
        Obj800569D4 *o = *(Obj800569D4 **)p;
        if (o != 0 && fn_8004B4C4(o) != 0) {
            if (fn_80056E50(self, fn_8014CF6C(*(void **)((char *)o + 0x10))) != 0) {
                vtable = *(char ***)o;
                (*(void (**)(Obj800569D4 *, Vec4 *))(vtable + 0x18))(o, &pos);
                f30 = PSVECSquareDistance((Vec *)&pos, a);
                if (f30 < f31) {
                    if (fn_8008D2C0((Vec4 *)a, (Vec4 *)b, &pos) > f29) {
                        best = o;
                        f31 = f30;
                    }
                }
            }
        }
    }
    return best;
}
