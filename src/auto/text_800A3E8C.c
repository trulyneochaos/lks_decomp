// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;

typedef struct Vec {
    float x;
    float y;
    float z;
    float w;
} Vec;

void PSMTXMultVec(const float m[3][4], const Vec *src, Vec *dst);
int fn_80453138(float *a, float *b);
int fn_800A3E8C(void *self, int id, float dist, int posIdx, int *list, int max, int arg6, int *outVec)
{
    Vec v;
    Vec v2;
    char buf[0x20];
    u8 *entries;
    void *vobj;
    int i;
    int count;

    if ((u32)max < 1)
        return 0;
    PSMTXMultVec((const float (*)[4])((char *)self + 0x3c), (const Vec *)&posIdx, &v);
    count = 0;
    entries = *(u8 **)((char *)self + 4);
    vobj = *(void **)(*(void **)((char *)self + 0x2c0));
    for (i = 0; i < (int)*(u32 *)vobj; i++, entries += 0x54) {
        void *d = *(void **)(entries + 4);
        int idx;
        void *p;

        if (d == 0 && *(void **)(entries + 8) == 0)
            continue;
        if (!entries[0x4c])
            continue;
        if (id >= 0) {
            p = *(void **)((char *)(*(void **)((char *)self + 4)) + id * 0x54 + 4);
            idx = (p != 0) ? *(int *)((char *)p + 0x24) : -1;
        } else {
            idx = -1;
        }
        if (idx == -1)
            continue;
        if (idx < 0)
            continue;
        v2 = v;
        p = *(void **)(entries + 4);
        if (*(int *)((char *)p + 0x50) < 0) {
            *(float *)buf = v2.x;
            *(float *)(buf + 4) = v2.y;
            *(float *)(buf + 8) = v2.z;
            *(float *)(buf + 0xc) = dist;
        } else {
            PSMTXMultVec((const float (*)[4])((char *)self + idx * 0x94 + 0xa0), &v2, (Vec *)buf);
            *(float *)buf = v2.x;
            *(float *)(buf + 4) = v2.y;
            *(float *)(buf + 8) = v2.z;
            *(float *)(buf + 0xc) = dist;
        }
        if (fn_80453138((float *)buf + 4, (float *)((char *)p + 0x94)) != 0) {
            *list++ = (int)self;
            *list++ = (int)entries;
            *list++ = arg6;
            count++;
            if (count >= max)
                break;
        }
    }
    return count;
}
