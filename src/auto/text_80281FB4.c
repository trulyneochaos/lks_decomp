// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_802806A4(void *, void *);
extern char lbl_8047B9B0[];
typedef struct VT { int a; int b; void (*dtor)(void *, int); } VT;
typedef struct Obj { VT *vt; char pad[0xe8]; int f; } Obj;

void fn_80281FB4(char *self, int *obj) {
    if (obj == 0) {
        fn_8045BE3C(lbl_8047B9B0, 0x3b, lbl_8047B9B0 + 0x1d);
    }
    ((int *)obj)[0x3b] = 0;
    if (obj != 0) {
        ((void (*)(int *, int))(*(int **)((char *)*(int **)obj + 8)))(obj, -1);
        fn_802806A4(self + 8, obj);
    }
}
