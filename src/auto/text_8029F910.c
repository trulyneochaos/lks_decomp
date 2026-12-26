// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *, int);
extern unsigned char fn_80166050(void *, const char *);
extern int fn_8019BAA0(void);
extern void fn_801917EC(void);
extern int fn_801917F4(void);
extern void fn_8019E7AC(int, float, float);
extern void fn_8019F194(void *, int, int);
extern void fn_80068FB0(int, void *);
extern void __dt__Q34nw4r2ut5ColorFv(void *, int);
extern void fn_8006901C(int, int);
extern void fn_8009CF94(int, int);
extern void fn_80165C98(void *, int, const char *);
extern void fn_8019EB00(int, void *);
extern void fn_8019EB78(int, int);
extern void fn_8019EBF8(int);
extern char lbl_80481A6A[];
extern float lbl_8055D1FC;
void fn_8029F910(char *self, int a2)
{
    int obj;
    int h;
    int p;
    int a[1];
    int v[1];

    obj = fn_80166CB8(*(void **)(self + 0x78), *(int *)(self + 0x68));
    if (obj != 0) {
        if (fn_80166050((void *)obj, lbl_80481A6A + 0x19) > 0x80) {
            h = fn_8019BAA0();
            fn_801917EC();
            p = fn_801917F4();
            fn_8019E7AC(p, lbl_8055D1FC, lbl_8055D1FC);
            fn_8019F194(v, 2, 0xff);
            fn_80068FB0(p, v);
            __dt__Q34nw4r2ut5ColorFv(v, -1);
            fn_8006901C(p, 0);
            fn_8009CF94(p, 0x11);
            fn_80165C98(a, obj, lbl_80481A6A + 0x25);
            fn_8019EB00(h, a);
            fn_8019EB78(h, a2);
            fn_8019EBF8(h);
        }
    }
}
