// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef int (*fn8049_t)(int, int, void *);
extern char lbl_8049F990[];
extern void *fn_80148A88(void *);
extern int fn_8014CF84(void *);
extern int fn_80181F60(void *, int);
extern int fn_8014D6A0(void *);
extern int fn_8014D68C(void *, int);
extern int fn_8014D8DC(void *, int, u16);
extern u32 fn_8014D5C0(void *, u32);
extern u32 fn_8014D380(void *, u32);
extern int fn_801532AC(float, float, float);
extern u32 fn_8014D0FC(void *);
int fn_80135484(void *a, void *b, void *c, void *d)
{
    void *p;
    u8 *o;
    u16 *res;
    float f;
    int id;
    int r;

    o = *(u8 **)((char *)c + 0x28);
    p = *(void **)((char *)a + 4);
    f = *(float *)((char *)b + 4);
    id = ((int (*)(void *))**(void ***)o)(o);
    if ((short)id != 1) {
        res = fn_80148A88(c);
        if (res == 0)
            return 0;
        if (fn_8014CF84(res) <= 0)
            return 0;
        if (*(s16 *)d >= 0 && fn_80181F60(a, *(s16 *)d) == 0)
            return 0;
        if (*(s16 *)((char *)d + 2) >= 0) {
            int t = fn_8014D6A0(res);
            int u = fn_8014D68C(res, 3);
            if (((fn8049_t *)(lbl_8049F990))[*(s16 *)((char *)d + 2)](t, u, res) == 0)
                return 0;
        }
        switch (*(u16 *)((char *)d + 0xc)) {
        case 1:
            if (!fn_8014D8DC(res, *(s16 *)((char *)d + 0xe), *(u16 *)((char *)d + 0x10)))
                return 0;
            break;
        case 2: {
            u32 k = *(u16 *)((char *)d + 0xe);
            if (fn_8014D5C0(res, k) != (k != 0))
                return 0;
            break;
        }
        case 8: {
            u32 k = *(u16 *)((char *)d + 0xe);
            if (fn_8014D380(res, k) != (k != 0))
                return 0;
            break;
        }
        }
        if (!fn_801532AC(f, *(float *)((char *)d + 4), *(float *)((char *)d + 8)))
            return 0;
    }
    if ((short)id == 1) {
        if ((*(u16 *)((char *)d + 0x12) & (u16)fn_8014D0FC(res)) == 0)
            return 0;
    }
    return 1;
}
