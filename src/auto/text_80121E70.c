// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4;
typedef struct { float w; int id; } Entry;
typedef struct { unsigned short count; unsigned char pad[2]; Entry e[0x100]; } Holder;

void fn_8009FE58(void);
void dtor_800566D4(void);
void __construct_array(void *, void *, void *, int, int);
void __destroy_arr(void *, void *, int, int);
void fn_800A04B0(Holder *, Vec4 *, Vec4 *, float, int);
void fn_800A0060(void *out, void *h);
float fn_8008D2C0(Vec4 *a, Vec4 *b, Vec4 *pos);
void *fn_8009FEA4(char *h);
int fn_80056CB4(void *a, void *b);
float PSVECSquareDistance(const void *a, const void *b);
extern void *lbl_80557568;

int fn_80121E70(Vec4 *a, Vec4 *b, float f1, float f2, int mode)
{
    Holder holder;
    int i;
    Vec4 v;
    Entry *e;
    int ok;
    int cnt;

    ok = 0;
    holder.count = 0;
    __construct_array(&holder.e[0], fn_8009FE58, dtor_800566D4, 8, 0xc4);
    fn_800A04B0((void *)&holder, a, b, f1, mode);
    cnt = holder.count;
    for (i = 0; (unsigned short)i < holder.count; i++) {
        if ((unsigned short)i < cnt)
            e = &holder.e[i];
        else
            e = 0;
        fn_800A0060(&v, e);
        if (fn_8008D2C0(a, b, &v) < f2) {
            ok = (PSVECSquareDistance(a, &v) <= f1 * f1);
        } else {
            ok = 0;
        }
        if (ok) {
            char *p = fn_8009FEA4((char *)e);
            if (p != 0) {
                int *q = *(int **)(p + 0x3bc);
                if (fn_80056CB4(lbl_80557568, (void *)*q) == 0) {
                    int objId = e->id;
                    __destroy_arr(&holder.e[0], dtor_800566D4, 8, 0xc4);
                    return objId;
                }
            }
        }
    }
    __destroy_arr(&holder.e[0], dtor_800566D4, 8, 0xc4);
    return 0;
}
