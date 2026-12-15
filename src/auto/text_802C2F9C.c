// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;
typedef struct VT { char pad0[0x104]; void (*f104)(void *, int, int); char pad1[0xf8]; int (*f200)(void *); } VT;
typedef struct VObj { VT *vt; } VObj;

extern char *fn_80059AB4(void);
extern void fn_8009FE20(void *, int);
extern void fn_8009FE38(void *, int);
extern void fn_8009FE30(void *, int);
extern void *fn_800AEE70(void);
extern char *fn_800B3CE4(void *, int);
extern void *fn_8012E2D8(char *);
extern char *fn_8005631C(void *, int);
extern void *fn_800ED600(void);
extern int fn_800F05BC(void *, char *);
extern void fn_80114510(char *);
extern void fn_80114534(char *);
extern void fn_80114540(char *);
extern int *fn_80224698(void *);
extern void *lbl_80557568;
extern short lbl_8055AA38;
extern float lbl_8055D9FC, lbl_8055DA00, lbl_8055DA04, lbl_8055DA08, lbl_8055DA0C;
void fn_802C2F9C(char *self)
{
    char *o;
    char *q;
    int *e;
    int id;
    V3 v;
    char buf[0x58];

    fn_8009FE20(fn_80059AB4(), 1);
    fn_8009FE38(fn_80059AB4(), 0);
    fn_8009FE30(fn_80059AB4(), 0);
    o = fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0x4c));
    if (o != 0) {
        *(int *)(o + 0x220) |= 6;
    }
    *(int *)(self + 0x4c) = 0;
    fn_8012E2D8(buf);
    *(int *)buf = 0x1a5;
    q = fn_8005631C(lbl_80557568, 1);
    if (q != 0) {
        v = **(V3 **)(q + 0x3b8);
        v.y -= lbl_8055D9FC;
        *(float *)(buf + 0x18) = v.x;
        *(float *)(buf + 0x1c) = v.y;
        *(float *)(buf + 0x20) = v.z;
        *(float *)(buf + 0x28) = lbl_8055DA00;
        *(int *)(buf + 0x38) = 0;
        *(int *)(self + 0x4c) = fn_800F05BC(fn_800ED600(), buf);
        o = fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0x4c));
        if (o != 0) {
            fn_80114510(o);
            fn_80114534(o);
            fn_80114540(o);
            (*(void (**)(char *, int, int))(*(char **)o + 0x104))(o, 2, 1);
            id = (*(int (**)(char *))(*(char **)o + 0x200))(o);
            e = fn_80224698(fn_80059AB4() + 0x2524);
            if (e != 0) {
                e[0] = 0;
                e[0xd4 / 4] = -1;
                if ((short)id != lbl_8055AA38) {
                    e[1] = (short)id;
                    e[0] = e[0] + 1;
                }
                *(float *)((char *)e + 0xd8) = lbl_8055DA04;
                *(float *)((char *)e + 0xdc) = lbl_8055DA08;
                *(float *)((char *)e + 0xe0) = lbl_8055DA0C;
            }
        }
    }
}
