// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y, z;
} Vec3;

#pragma push
#pragma pool_data off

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
int fn_802C6D30(char *self)
{
    int r31 = 2;

    if (*(unsigned char *)(self + 0x30) == 0) {
        if (*(int *)(self + 0x44) == 0) {
            *(int *)(self + 0x44) = 4;
        }
    }
    if (*(int *)(self + 0x44) == 1) {
        sprintf(self + 0x20, lbl_80484138 + 0x1ec);
        if (*(short *)(self + 0x3c) != lbl_8055AA38) {
            void *obj;
            obj = fn_80153EB4(fn_8015371C(), *(short *)(self + 0x3c));
            (*(void (**)(void *, void *))(*(char **)obj + 0x30))(obj, self + 0x7c);
            fn_801B6EC4(self + 0x48, 0);
            (*(void (**)(void *, char *, int))(*(char **)(self + 0x48) + 0xc))(self + 0x48, self + 0x20, 1);
        } else {
            fn_80159A84(fn_80158654(), 0, self + 0x20, self + 0xdc, 0);
        }
        if (self + 0xdc != 0) {
            float f;
            f = fn_801581C4();
            f = *(float *)(self + 0x34) * f;
            if (*(void **)(self + 0xdc) != 0) {
                fn_8027B34C(*(void **)(self + 0xdc), 0);
                *(int *)(self + 0x44) = 2;
            } else {
                *(int *)(self + 0x44) = 4;
            }
        }
    } else if (*(int *)(self + 0x44) == 2) {
        if (*(short *)(self + 0x3c) != lbl_8055AA38) {
            if (fn_802C44C4(self + 0x48) >= 1) {
                int v = -1;
                if (*(void **)(self + 0xd4) != 0) {
                    if (*(unsigned char *)(*(char **)(self + 0xd4) + 0x21d) == 0) {
                        v = -1;
                    } else {
                        v = *(int *)(*(char **)(self + 0xd4) + 0x22c);
                    }
                }
                if (v > 0) {
                    *(int *)(self + 0x44) = 4;
                    goto done;
                }
                {
                    void *a = fn_8015371C();
                    void *c = fn_80153EB4(a, 1);
                    void *b = fn_80153EB4(a, *(short *)(self + 0x3c));
                    Vec3 v1, v2, v3;
                    (*(void (**)(void *, void *))(*(char **)c + 0x30))(c, &v1);
                    (*(void (**)(void *, void *))(*(char **)b + 0x30))(b, &v2);
                    (*(void (**)(void *, void *))(*(char **)(self + 0x48) + 0x18))(self + 0x48, &v2);
                    v3.x = v1.x - v2.x;
                    v3.y = v1.y - v2.y;
                    v3.z = v1.z - v2.z;
                    if (PSVECMag(&v3) > lbl_8055DA58) {
                        *(int *)(self + 0x44) = 3;
                        (*(void (**)(void *, int))(*(char **)(self + 0x48) + 0x1c))(self + 0x48, 5);
                    }
                }
            } else {
                *(int *)(self + 0x44) = 4;
            }
        } else {
            if (fn_80081F30(self + 0xdc) == 0) {
                *(int *)(self + 0x44) = 4;
            }
        }
    } else if (*(int *)(self + 0x44) == 3) {
        if (*(short *)(self + 0x3c) != lbl_8055AA38) {
            if (fn_802C44C4(self + 0x48) < 1) {
                *(int *)(self + 0x44) = 4;
            }
        } else {
            if (fn_80081F30(self + 0xdc) == 0) {
                *(int *)(self + 0x44) = 4;
            }
        }
    }
done:
    if (*(int *)(self + 0x44) == 4) {
        OSReport(lbl_80484138 + 0x1f6);
        fn_802C708C(self, lbl_8055DA28);
        r31 = 1;
    }
    return r31;
}
