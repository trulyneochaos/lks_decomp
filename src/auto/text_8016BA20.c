// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float v[3]; } V3;
typedef V3 Vec3;
typedef struct { float v[3]; } Vec;
typedef struct { char pad[0x2c]; float v[3]; char p2[0x8f]; unsigned char b0; } FlagObj;
typedef struct { int x, y; } Pair;
typedef struct {
    int a;
    int b;
    int c;
    Pair pairs[0x1a];
    int pad[4];
    FlagObj *tail;
} Obj;
typedef struct {
    int pad[0xd];
    int unk34;  /* 0x34 */
    FlagObj *p38; /* 0x38 */
    FlagObj *p3c; /* 0x3c */
    FlagObj *p40; /* 0x40 */
    FlagObj *p44; /* 0x44 */
    FlagObj *p48; /* 0x48 */
    Vec3 *slots[3]; /* 0x4c..0x57 */
    int fill;
    int pad2[1];
    int cntA;   /* 0x60 */
    int cntB;   /* 0x64 */
    int cntC;   /* 0x68 */
    int cntD;   /* 0x6c */
    int cntE;   /* 0x70 */
} Self;


extern char *fn_80169180(void);
extern void fn_802E2CF4(void *);
extern float lbl_8055AD98;
void fn_8016BA20(char *self, char *arg)
{
    int i;
    int j;
    char *p;
    char *slots[3];
    float v0, v1, v2;
    float f0, f1, f2;

    for (i = 0; i < 5; i++)
        *(int *)(self + 0x60 + i * 4) = *(int *)(arg + i * 4);
    for (i = 0; i < 0x19; i++) {
        *(int *)(self + 0x70 + i * 8 + 4) = *(int *)(arg + 0x10 + i * 8 + 4);
        *(int *)(self + 0x70 + i * 8 + 8) = *(int *)(arg + 0x10 + i * 8 + 8);
    }
    *(int *)(self + 0x13c) = *(int *)(arg + 0xdc);
    if (*(int *)(self + 0xc) != 0) {
        if (*(int *)(self + 0x13c) != *(int *)(self + 0x140) && *(unsigned char *)(self + 0x178) != 0) {
            *(unsigned char *)(self + 0x178) = 0;
            *(int *)(self + 0x144) = 0x3c;
            fn_802E2CF4(fn_80169180() + 0x6a24);
        }
        *(int *)(self + 0x140) = *(int *)(self + 0x13c);
        slots[0] = *(char **)(self + 0x4c);
        slots[1] = *(char **)(self + 0x50);
        slots[2] = *(char **)(self + 0x54);
        j = 0;
        if (*(int *)(self + 0x68) > 0) {
            p = slots[j];
            j++;
            f2 = *(float *)(p + 0x2c);
            f1 = *(float *)(p + 0x30);
            f0 = *(float *)(p + 0x34);
            v0 = f2;
            v1 = f1;
            v2 = f0;
            *(float *)(*(char **)(self + 0x40) + 0x2c) = v0;
            *(float *)(*(char **)(self + 0x40) + 0x30) = v1;
            *(float *)(*(char **)(self + 0x40) + 0x34) = v2;
            *(unsigned char *)(*(char **)(self + 0x40) + 0xbb) |= 1;
        } else {
            *(unsigned char *)(*(char **)(self + 0x40) + 0xbb) &= 0xfe;
        }
        if (*(int *)(self + 0x6c) > 0) {
            p = slots[j];
            j++;
            f2 = *(float *)(p + 0x2c);
            f1 = *(float *)(p + 0x30);
            f0 = *(float *)(p + 0x34);
            v0 = f2;
            v1 = f1;
            v2 = f0;
            *(float *)(*(char **)(self + 0x44) + 0x2c) = v0;
            *(float *)(*(char **)(self + 0x44) + 0x30) = v1;
            *(float *)(*(char **)(self + 0x44) + 0x34) = v2;
            *(unsigned char *)(*(char **)(self + 0x44) + 0xbb) |= 1;
        } else {
            *(unsigned char *)(*(char **)(self + 0x44) + 0xbb) &= 0xfe;
        }
        if (*(int *)(self + 0x70) > 0) {
            p = slots[j];
            f2 = *(float *)(p + 0x2c);
            f1 = *(float *)(p + 0x30);
            f0 = *(float *)(p + 0x34);
            v0 = f2;
            v1 = f1;
            v2 = f0;
            *(float *)(*(char **)(self + 0x48) + 0x2c) = v0;
            *(float *)(*(char **)(self + 0x48) + 0x30) = v1;
            *(float *)(*(char **)(self + 0x48) + 0x34) = v2;
            *(unsigned char *)(*(char **)(self + 0x48) + 0xbb) |= 1;
        } else {
            *(unsigned char *)(*(char **)(self + 0x48) + 0xbb) &= 0xfe;
        }
        if (*(int *)(self + 0x60) > 0) {
            *(unsigned char *)(*(char **)(self + 0x3c) + 0xbb) |= 1;
        } else {
            *(unsigned char *)(*(char **)(self + 0x3c) + 0xbb) &= 0xfe;
            *(unsigned char *)(*(char **)(self + 0x40) + 0xbb) &= 0xfe;
            *(unsigned char *)(*(char **)(self + 0x44) + 0xbb) &= 0xfe;
            *(unsigned char *)(*(char **)(self + 0x48) + 0xbb) &= 0xfe;
        }
        if (*(int *)(self + 0x150) != *(int *)(self + 0x68)) {
            *(int *)(self + 0x154) = *(int *)(self + 0x68) - *(int *)(self + 0x150);
            *(float *)(self + 0x158) = lbl_8055AD98;
            *(int *)(self + 0x150) = *(int *)(self + 0x68);
        }
        if (*(int *)(self + 0x15c) != *(int *)(self + 0x6c)) {
            *(int *)(self + 0x160) = *(int *)(self + 0x6c) - *(int *)(self + 0x15c);
            *(float *)(self + 0x164) = lbl_8055AD98;
            *(int *)(self + 0x15c) = *(int *)(self + 0x6c);
        }
        if (*(int *)(self + 0x168) != *(int *)(self + 0x70)) {
            *(int *)(self + 0x16c) = *(int *)(self + 0x70) - *(int *)(self + 0x168);
            *(float *)(self + 0x170) = lbl_8055AD98;
            *(int *)(self + 0x168) = *(int *)(self + 0x70);
        }
    }
}
