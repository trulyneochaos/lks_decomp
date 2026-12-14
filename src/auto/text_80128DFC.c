// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct S {
    char pad0[0x10];
    int state;          /* 0x10 */
    int unk14;          /* 0x14 */
    void *obj;          /* 0x18 */
    int unk1c;          /* 0x1c */
    float unk20;        /* 0x20 */
    unsigned short cnt; /* 0x24 */
    char pad26[2];
    unsigned int mask;  /* 0x28 */
};

extern char lbl_804984ED[];
extern char lbl_8049850D[];
extern float lbl_8055A658;
extern float lbl_8055A674;
int fn_80128C20(char *p);
int fn_80128F74(float x);
int fn_8031841C(char *self, int v);
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
void fn_80128DFC(char *p)
{
    int r31;
    int f;
    char *q;

    if (*(int *)(p + 0x14) == 0) {
        return;
    }
    r31 = 0;
    f = *(int *)(p + 0x10);
    if (f == 1) {
    } else if (f == 3) {
        unsigned short n;

        if (*(unsigned int *)(p + 0x28) & (1 << *(unsigned short *)(p + 0x24))) {
            r31 = 1;
        }
        n = *(unsigned short *)(p + 0x24);
        *(unsigned short *)(p + 0x24) = n - 1;
        if ((unsigned short)(n - 1) == 0) {
            if (*(int *)(p + 0x10) == 1) {
                *(int *)(p + 0x10) = 2;
            } else if (*(int *)(p + 0x10) == 3) {
                *(int *)(p + 0x10) = 0;
            }
        }
    }
    f = fn_80128F74(lbl_8055A658 + *(float *)(p + 0x20));
    if (*(int *)(p + 0x10) == 0) {
        if (f) {
            *(int *)(p + 0x10) = 1;
            fn_80128C20(p);
        }
    } else {
        r31 = 1;
        if (f == 0) {
            *(int *)(p + 0x10) = 3;
            fn_80128C20(p);
        }
    }
    q = *(char **)(p + 0x18);
    if (q != 0) {
        fn_8031841C(q, r31);
        return;
    }
    if (*(int *)(p + 0x1c) != 0) {
        if (r31) {
            *(int *)(p + 0x1c) |= 0x100;
        } else {
            *(int *)(p + 0x1c) &= ~0x100;
        }
    }
}
