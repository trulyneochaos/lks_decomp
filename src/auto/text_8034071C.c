// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#include <string.h>

typedef struct { float x, y, z, w; } Vec4;

typedef struct {
    int *field0;
    char *field4;
    unsigned char state;
    char pad[3];
} Obj;

extern int lbl_8048EDB0[];
extern int lbl_8048EDC8[];
extern float lbl_804E6D80[];
extern char lbl_80557C68;
extern float lbl_80556DD8;
extern char lbl_804D846C[];
extern char lbl_8048EDFC[];
extern float lbl_8055E700, lbl_8055E704, lbl_8055E708, lbl_8055E70C, lbl_8055E710;
extern float lbl_8055E714, lbl_8055E718, lbl_8055E71C, lbl_8055E720, lbl_8055E724;
extern float lbl_8055E728, lbl_8055E72C, lbl_8055E730, lbl_8055E730, lbl_8055E730;
extern float lbl_8055E738;

extern int fn_80164D88();
extern int fn_80166CB8(void *, int);
extern int fn_80164BD8(void *, int, char *);
extern unsigned int fn_8012EDDC(void);
extern void fn_80164F58(void *, void *, char *);
extern int fn_80164EB8(void *, int);
extern void fn_8033FFE8(void *, int);
extern void fn_801ADB88(int, int, int, int);
extern void dtor_8005CB14(void *, int);
extern void __register_global_object(void *, void *, void *);
extern char *sprintf(char *, const char *, ...);

void fn_8034071C(Obj *self)
{
    int ids[6];
    unsigned char used[10];
    int i;
    int j;
    int idx;
    int obj;
    Vec4 v;
    int t;

    ids[0] = lbl_8048EDB0[0];
    ids[1] = lbl_8048EDB0[1];
    ids[2] = lbl_8048EDB0[2];
    ids[3] = lbl_8048EDB0[3];
    ids[4] = lbl_8048EDB0[4];
    ids[5] = lbl_8048EDB0[5];
    for (i = 0; i < 6; i++) {
        obj = fn_80166CB8(self->field4, ids[i]);
        if (obj == 0)
            continue;
        switch (self->state) {
        case 1:
            fn_80164D88(obj, 0, lbl_80556DD8, 1, lbl_8055E700);
            self->state = 2;
            if (ids[i] == 0x7e) {
                if (!lbl_80557C68) {
                    lbl_804E6D80[0x1e] = lbl_8055E704;
                    lbl_804E6D80[0x1f] = lbl_8055E708;
                    lbl_804E6D80[0x20] = lbl_8055E70C;
                    lbl_804E6D80[0x21] = lbl_8055E710;
                    __register_global_object(lbl_804E6D80 + 0x1e, dtor_8005CB14, lbl_804E6D80);
                    lbl_804E6D80[0x22] = lbl_8055E714;
                    lbl_804E6D80[0x23] = lbl_8055E708;
                    lbl_804E6D80[0x24] = lbl_8055E710;
                    lbl_804E6D80[0x25] = lbl_8055E718;
                    __register_global_object(lbl_804E6D80 + 0x22, dtor_8005CB14, lbl_804E6D80 + 3);
                    lbl_804E6D80[0x26] = lbl_8055E708;
                    lbl_804E6D80[0x27] = lbl_8055E708;
                    lbl_804E6D80[0x28] = lbl_8055E71C;
                    lbl_804E6D80[0x29] = lbl_8055E718;
                    __register_global_object(lbl_804E6D80 + 0x26, dtor_8005CB14, lbl_804E6D80 + 6);
                    lbl_804E6D80[0x2a] = lbl_8055E704;
                    lbl_804E6D80[0x2b] = lbl_8055E714;
                    lbl_804E6D80[0x2c] = lbl_8055E70C;
                    lbl_804E6D80[0x2d] = lbl_8055E70C;
                    __register_global_object(lbl_804E6D80 + 0x2a, dtor_8005CB14, lbl_804E6D80 + 9);
                    lbl_804E6D80[0x2e] = lbl_8055E714;
                    lbl_804E6D80[0x2f] = lbl_8055E714;
                    lbl_804E6D80[0x30] = lbl_8055E710;
                    lbl_804E6D80[0x31] = lbl_8055E70C;
                    __register_global_object(lbl_804E6D80 + 0x2e, dtor_8005CB14, lbl_804E6D80 + 12);
                    lbl_804E6D80[0x32] = lbl_8055E708;
                    lbl_804E6D80[0x33] = lbl_8055E714;
                    lbl_804E6D80[0x34] = lbl_8055E71C;
                    lbl_804E6D80[0x35] = lbl_8055E70C;
                    __register_global_object(lbl_804E6D80 + 0x32, dtor_8005CB14, lbl_804E6D80 + 15);
                    lbl_804E6D80[0x36] = lbl_8055E720;
                    lbl_804E6D80[0x37] = lbl_8055E708;
                    lbl_804E6D80[0x38] = lbl_8055E724;
                    lbl_804E6D80[0x39] = lbl_8055E710;
                    __register_global_object(lbl_804E6D80 + 0x36, dtor_8005CB14, lbl_804E6D80 + 18);
                    lbl_804E6D80[0x3a] = lbl_8055E728;
                    lbl_804E6D80[0x3b] = lbl_8055E708;
                    lbl_804E6D80[0x3c] = lbl_8055E72C;
                    lbl_804E6D80[0x3d] = lbl_8055E710;
                    __register_global_object(lbl_804E6D80 + 0x3a, dtor_8005CB14, lbl_804E6D80 + 21);
                    lbl_804E6D80[0x3e] = lbl_8055E720;
                    lbl_804E6D80[0x3f] = lbl_8055E714;
                    lbl_804E6D80[0x40] = lbl_8055E724;
                    lbl_804E6D80[0x41] = lbl_8055E70C;
                    __register_global_object(lbl_804E6D80 + 0x3e, dtor_8005CB14, lbl_804E6D80 + 24);
                    lbl_804E6D80[0x42] = lbl_8055E728;
                    lbl_804E6D80[0x43] = lbl_8055E714;
                    lbl_804E6D80[0x44] = lbl_8055E72C;
                    lbl_804E6D80[0x45] = lbl_8055E70C;
                    __register_global_object(lbl_804E6D80 + 0x42, dtor_8005CB14, lbl_804E6D80 + 27);
                    lbl_80557C68 = 1;
                    memset(used, 0, 10);
                    for (j = 0; j < 10; j++) {
                        sprintf((char *)&v, lbl_8048EDFC, j);
                        if (lbl_804D846C[0x3c] == 0 && j >= 6) {
                            fn_80164BD8((void *)obj, 0, (char *)&v);
                        } else {
                            if (j < 6) {
                                idx = fn_8012EDDC() % 6;
                            } else {
                                idx = fn_8012EDDC() % 4 + 6;
                            }
                            while (used[idx] != 0) {
                                if (j < 6) {
                                    idx = fn_8012EDDC() % 6;
                                } else {
                                    idx = fn_8012EDDC() % 4 + 6;
                                }
                            }
                            v = *(Vec4 *)(lbl_804E6D80 + 0x1e + idx * 4);
                            t = fn_8012EDDC();
                            v.y = v.y + ((float)(t % (unsigned int)(int)(v.x - v.w)) - 88.0f);
                            t = fn_8012EDDC();
                            v.x = v.x + ((float)(t % (unsigned int)(int)(v.z - v.y)) - 88.0f);
                            v.w = lbl_8055E730;
                            fn_80164F58((void *)obj, &v, (char *)&v);
                            used[idx] = 1;
                        }
                    }
                }
            }
            break;
        case 2:
            if (fn_80164EB8((void *)obj, 0) != 0) {
                self->state = 0;
                fn_8033FFE8(self, ids[i]);
                if (ids[i] == 0x76)
                    fn_801ADB88(0, 0, 0, 0);
            }
            break;
        }
    }
}
