// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z, w;
} Vec4;

extern void PSMTXMultVec(const float m[3][4], const float *src, float *dst);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *fn_8007A5D0(int);
extern char *fn_8007E62C(int);
extern int fn_8012F938(void *);
extern int fn_8012F890(void *, float *);
extern char lbl_80466DC0[];
extern char lbl_804984BC[];
extern char lbl_804984DC[];
extern char lbl_8049F4D0[];
extern float lbl_8055A764;
void fn_8012F6DC(char *self, int a, int b)
{
    char *tmp;
    char *obj;
    float mtx[3][4];
    float vec[3];
    float out[3];

    tmp = (char *)fn_8007A5D0(b);
    obj = fn_8007E62C(b);
    if (tmp == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
    }
    tmp = tmp ? (char *)*(int *)(tmp + 0x10) : 0;
    tmp = obj + *(int *)(obj + 0xf0) * 0x30;
    *(float *)&mtx[0][0] = lbl_8055A764;
    *(float *)&mtx[0][1] = lbl_8055A764;
    *(float *)&mtx[0][2] = *(float *)(lbl_8049F4D0 + a * 0x10 + 8);
    *(float *)&mtx[1][2] = *(float *)(lbl_8049F4D0 + a * 0x10 + 0xc);
    *(float *)&mtx[1][0] = lbl_8055A764;
    *(float *)&mtx[1][1] = lbl_8055A764;
    *(float *)&mtx[2][0] = *(float *)(self + 0x3cc) * *(float *)(lbl_8049F4D0 + a * 0x10 + 0xc);
    *(float *)&mtx[2][1] = lbl_8055A764;
    *(float *)&mtx[2][2] = lbl_8055A764;
    PSMTXMultVec((const float (*)[4])tmp, mtx[0], out);
    PSMTXMultVec((const float (*)[4])tmp, mtx[2], vec);
    if ((*(unsigned char *)(self + 0x3c8) & 2) && !fn_8012F938(self)) {
        fn_8012F890(self, vec);
        fn_8012F890(self + 0x1e4, out);
    }
}
