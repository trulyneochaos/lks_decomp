// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char a[0xc];
    int b[3];
} S_800D3F9C;

typedef struct {
    char a[0x18];
    int c[8];
} S2_800D3F9C;

typedef struct {
    char a[4];
    int d[4];
} S3_800D3F9C;

typedef struct {
    char a[0xc];
    int e[2];
} S4_800D3F9C;

extern void *lbl_80557568;
extern void fn_80099DC0(void);
extern int fn_800D40A8(void *);
extern int fn_800D40E8(void *);
extern void *fn_8005843C(void *, int);
extern void fn_8007F5C0(void *, void *, int);
extern void *fn_801571A4(void);
extern void fn_80157AA0(void *, void *, int, int, void *);
extern void *__as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *, void *);
extern void *fn_80083FF0(void *);
extern void fn_8009EF80(void *, float, float);
extern void fn_8036D360(void *, void *, void *, int);
typedef int (*Fn_800D3F9C)(void *);
void fn_800D3F9C(char *self)
{
    char *obj;
    char *base;
    int v[3];
    int h[6];
    int tmp[2];

    if (fn_800D40A8(self) != 0)
        goto done;
    if (fn_800D40E8(self) != 0) {
        obj = fn_8005843C(lbl_80557568, *(int *)(self + 0x20));
        if (((Fn_800D3F9C)*((Fn_800D3F9C *)(*(char **)obj + 0x34)))(obj) != 0) {
            fn_8007F5C0(obj + 0xc, h, *(int *)(self + 0x28));
            v[0] = h[0];
            v[1] = h[1];
            v[2] = h[2];
            base = fn_801571A4();
            fn_80157AA0(tmp, base, *(int *)(self + 0x24), 0, v);
            __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(self + 0x34, (char *)tmp + 4);
            obj = fn_80083FF0(self + 0x30);
            fn_8009EF80(tmp, *(float *)(self + 0x2c), *(float *)(self + 0x2c));
            fn_8036D360(obj, fn_80099DC0, tmp, 0);
            self[0x18] = 2;
            goto done;
        }
    }
    self[0x18] = 1;
done:
    return;
}
