// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;

extern const float lbl_8055C04C;
extern const float lbl_8055C00C;
extern char lbl_80557568[];
extern char lbl_80498F76[];
extern char lbl_80498F60[];
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern void *fn_8005631C(void *, int);
extern void *fn_800AEE70(void);
extern void *fn_800B4634(void *, int);
extern int fn_800EBD64(void);
extern void fn_800EC8F4(void *, Vec *);
extern float PSVECSquareDistance(const Vec *, const Vec *);
extern int __fpclassifyf(float);
extern void OSReport(const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float FrSqrt__Q24nw4r4mathFf(float);
extern void fn_80181410(void *, Vec *);
int fn_80203704(void *self)
{
    Vec pos;
    Vec cur;
    void *mgr;
    float dist = lbl_8055C00C;
    float best = lbl_8055C00C;
    void *base;
    int i;
    void *obj;
    int k;

    pos.x = lbl_8055C04C;
    pos.y = lbl_8055C04C;
    pos.z = lbl_8055C04C;
    mgr = fn_8005631C(lbl_80557568, 1);
    (*(void (**)(void *, Vec *))(*(unsigned char **)mgr + 0x18))(mgr, &pos);
    base = fn_800AEE70();
    for (i = 0; i < 0x1e; i++) {
        obj = fn_800B4634(base, i);
        if (obj != 0 && *(int *)((char *)obj + 0x288) != 0 && fn_800EBD64() != 0x3ee) {
            k = (*(int (**)(void *))(*(unsigned char **)obj + 0x44))(obj);
            if (k != 0x3ec && k != 0x3e9) {
                fn_800EC8F4(obj, &cur);
                dist = PSVECSquareDistance(&pos, &cur);
                if (lbl_8055C00C == dist) {
                } else if (dist < lbl_8055C00C) {
                    OSReport(lbl_80498F76);
                    dist = lbl_8055C00C;
                } else if (__fpclassifyf(dist) == 1) {
                    OSReport(lbl_80498F60);
                    dist = lbl_8055C00C;
                } else {
                    if (!(lbl_8055C00C < dist)) {
                        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
                    }
                    if (lbl_8055C00C < dist) {
                        dist = dist * FrSqrt__Q24nw4r4mathFf(dist);
                    } else {
                        dist = lbl_8055C00C;
                    }
                }
                if (best < dist) {
                    pos = cur;
                    best = dist;
                }
            }
        }
    }
    fn_80181410(self, &pos);
    return 1;
}
