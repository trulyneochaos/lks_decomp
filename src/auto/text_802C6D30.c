// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec3;

static inline void triadjs(register const Vec3 *a, register const Vec3 *b, register Vec3 *dst)
{
    dst->x = a->x - b->x;
    dst->y = a->y - b->y;
    dst->z = a->z - b->z;
}



extern char lbl_80484138[];
extern short lbl_8055AA38;
extern char lbl_80556760[];
extern const float lbl_8055DA10;
extern const float lbl_8055DA28;
extern const float lbl_8055DA58;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *, int);
extern int fn_801B6EC4(void *, unsigned char);
extern void *fn_80158654(void);
extern void fn_80159A84(void *, int, void *, void *, int);
extern float fn_801581C4(void);
extern void fn_8027B34C(void *, int);
extern int fn_802C44C4(char *);
extern int fn_80081F30(void *);
extern void fn_802C708C(char *, float);
extern float PSVECMag(const void *);
#pragma push
#pragma optimize_for_size on
int fn_802C6D30(char *self)
{
    int r31 = 2;
    Vec3 va, vb, vc;
    char *p;
    void *obj, *a, *c, *b;

    if (*(unsigned char *)(self + 0x30) == 0) {
        if (*(int *)(self + 0x44) == 0) {
            *(int *)(self + 0x44) = 4;
        }
    }
    if (*(unsigned int *)(self + 0x44) == 1) {
        sprintf(self + 0x20, lbl_80484138 + 0x1ec, *(int *)(self + 0x40));
        if (*(short *)(self + 0x3c) != lbl_8055AA38) {
            obj = fn_80153EB4(fn_8015371C(), *(short *)(self + 0x3c));
            (*(void (**)(void *, Vec3 *))(*(char **)obj + 0x30))(obj, &va);
            fn_801B6EC4(self + 0x48, 0);
            (*(void (**)(void *, char *, int, float))(*(char **)(self + 0x48) + 0xc))(self + 0x48, self + 0x20, 1, lbl_8055DA10);
        } else {
            fn_80159A84(fn_80158654(), 0, self + 0x20, self + 0xdc, 0);
        }
        p = self + 0xdc;
        if (p != 0) {
            float f = fn_801581C4();
            f = *(float *)(self + 0x34) * f;
            if (*(void **)p != 0) {
                fn_8027B34C(*(void **)p, 0);
                *(int *)(self + 0x44) = 2;
            } else {
                *(int *)(self + 0x44) = 4;
            }
        }
        goto end;
    }
    if (*(unsigned int *)(self + 0x44) == 2) {
        if (*(short *)(self + 0x3c) != lbl_8055AA38) {
            if ((unsigned int)fn_802C44C4(self + 0x48) < 1) {
                *(int *)(self + 0x44) = 4;
                goto end;
            }
            if (*(void **)(self + 0xd4) != 0
                && *(unsigned char *)(*(char **)(self + 0xd4) + 0x21d) != 0
                && *(int *)(*(char **)(self + 0xd4) + 0x22c) > 0) {
                *(int *)(self + 0x44) = 4;
                goto end;
            }
            a = fn_8015371C();
            c = fn_80153EB4(a, 1);
            b = fn_80153EB4(a, *(short *)(self + 0x3c));
            (*(void (**)(void *, Vec3 *))(*(char **)c + 0x30))(c, &va);
            (*(void (**)(void *, Vec3 *))(*(char **)b + 0x30))(b, &vb);
            (*(void (**)(void *, Vec3 *))(*(char **)(self + 0x48) + 0x18))(self + 0x48, &vb);
            vc.x = va.x - vb.x;
            vc.y = va.y - vb.y;
            vc.z = va.z - vb.z;
            if (PSVECMag(&vc) > lbl_8055DA58) {
                *(int *)(self + 0x44) = 3;
                (*(void (**)(void *, int))(*(char **)(self + 0x48) + 0x1c))(self + 0x48, 5);
            }
        } else {
            if (fn_80081F30(self + 0xdc) == 0) {
                *(int *)(self + 0x44) = 4;
            }
        }
        goto end;
    }
    if (*(unsigned int *)(self + 0x44) == 3) {
        if (*(short *)(self + 0x3c) != lbl_8055AA38) {
            if ((unsigned int)fn_802C44C4(self + 0x48) < 1) {
                *(int *)(self + 0x44) = 4;
            }
        } else {
            if (fn_80081F30(self + 0xdc) == 0) {
                *(int *)(self + 0x44) = 4;
            }
        }
    }
end:
    if (*(unsigned int *)(self + 0x44) == 4) {
        OSReport(lbl_80484138 + 0x1f6, lbl_80556760);
        fn_802C708C(self, lbl_8055DA28);
        r31 = 1;
    }
    return r31;
}
