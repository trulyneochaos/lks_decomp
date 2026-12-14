// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct Vec {
    float x;
    float y;
    float z;
} Vec;

void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *self, void *base);
extern float fn_800A3E8C(void *arg0, Vec *vec, int arg2, int *arg3, unsigned int arg4, unsigned int arg5);
int fn_80453138(float *a, float *b);
void PSMTXMultVec(const float m[3][4], const Vec *src, Vec *dst);

typedef struct Entry {
    u8 pad0[4];          /* 0x00 */
    void *desc;          /* 0x04 */
    u8 pad8[0x44];       /* 0x08 */
    unsigned char active;/* 0x4c */
} Entry;

typedef struct Obj {
    void **vtbl;         /* 0x00 */
    Entry *entries;      /* 0x04 */
    u8 pad8[0x48];       /* 0x08 */
    Vec pos;             /* 0x50 */
} Obj;

typedef struct VObj {
    u8 pad0[0x50];       /* 0x00 */
    Vec pos;             /* 0x50 */
    u8 pad5c[0x264];     /* 0x5c */
    void **field2C0;     /* 0x2c0 */
    u32 field2C4;        /* 0x2c4 */
    u32 field2D0;        /* 0x2d0 */
    u8 pad2d4[4];        /* 0x2d4 */
    int field2D8;        /* 0x2d8 */
    u8 pad2dc[0x20];     /* 0x2dc */
    int field2FC;        /* 0x2fc */
} VObj;

#pragma use_lmw_stmw on
float fn_800FCEE4(VObj *self, const Vec *vec, int arg2, int *arg3, unsigned int max)
{
    Entry *list;
    Entry *cur;
    int n;
    int i;
    int count;
    u32 v;
    float dist;

    n = (self->field2D0 >= 0 ? (int)self->field2C4 : 0);
    list = *(Entry **)((char *)self + 4);
    count = 0;
    cur = 0;
    for (i = 0; i < n; i++) {
        cur = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(list, cur);
        if (cur == 0)
            break;
        v = self->field2C4;
        if (v == 0)
            continue;
        {
            Vec *vpos = self->field2D0 >= 0
                ? (Vec *)((char *)self + self->field2D0 * 0x94 + 0xa0)
                : &self->pos;

            dist = ((float (*)(const Vec *, const Vec *, void *, int, unsigned int, unsigned int))fn_800A3E8C)(
                (const Vec *)vpos, vec, (void *)((char *)cur + (vec->x < 0 ? 0 : 0)), 0, 0, 0);
            if ((int)dist == 0)
                continue;
            *arg3++ = (int)self;
            *arg3++ = (int)cur;
            *arg3++ = arg2;
            count++;
            if (count >= (int)max)
                break;
        }
    }
    return (float)count;
}
