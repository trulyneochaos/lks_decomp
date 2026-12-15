// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;

extern const float lbl_8055C04C;
extern const float lbl_8055C00C;
extern void *lbl_80557568;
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
    void *base;
    int i;
    void *obj;
    int k;
    float dist;
    float minDist = lbl_8055C00C;

    pos.x = lbl_8055C04C;
    pos.y = lbl_8055C04C;
    pos.z = lbl_8055C04C;
    mgr = fn_8005631C(lbl_80557568, 1);
    (*(void (**)(void *, Vec *))(*(unsigned char **)mgr + 0x18))(mgr, &pos);
    base = fn_800AEE70();
    for (i = 0; i < 0x1e; i++) {
        obj = fn_800B4634(base, i);
        if (obj == 0)
            continue;
        if (*(int *)((char *)obj + 0x288) == 0)
            continue;
        if (fn_800EBD64() == 0x3ee)
            continue;
        k = (*(int (**)(void *))(*(unsigned char **)obj + 0x44))(obj);
        if ((unsigned int)k == 0x3ec)
            continue;
        if ((unsigned int)k == 0x3e9)
            continue;
        fn_800EC8F4(obj, &cur);
        dist = PSVECSquareDistance(&pos, &cur);
        if (dist == 0.0f)
            ;
        else if (dist < 0.0f) {
            OSReport(lbl_80498F76);
            dist = 0.0f;
        } else if (__fpclassifyf(dist) == 1) {
            OSReport(lbl_80498F60);
            dist = 0.0f;
        } else {
            if (dist <= 0.0f) {
                Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
            }
            if (dist > 0.0f) {
                dist = dist * FrSqrt__Q24nw4r4mathFf(dist);
            } else {
                dist = 0.0f;
            }
        }
        if (minDist < dist) {
            pos.x = cur.x;
            pos.y = cur.y;
            pos.z = cur.z;
            minDist = dist;
        }
    }
    fn_80181410(self, &pos);
    return 1;
}
