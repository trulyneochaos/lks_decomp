// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; int w; } Vec4x;
typedef union { float f; int i; } Fw;
extern void *fn_80186BE4(void);
extern void *fn_801870AC(void *, int);
extern int fn_80084044(void *);
extern void fn_80084174(void *, void *);
extern float lbl_8055D358;
extern char lbl_80557B38[];

void fn_802AFE78(char *self)
{
    char *p;
    char *obj;
    Vec4x v;
    Vec4x tmp;

    p = fn_80186BE4();
    obj = fn_801870AC(p, *(short *)(*(char **)&lbl_80557B38 + 0xa));
    (*(void (**)(void *, Vec4x *))(*(int *)obj + 0x30))(obj, &v);
    v.w = v.w + lbl_8055D358;
    if (fn_80084044(self + 0xe0) != 0) {
        tmp = v;
        fn_80084174(self + 0xe0, &tmp);
    }
    if (fn_80084044(self + 0xec) != 0) {
        tmp = v;
        fn_80084174(self + 0xec, &tmp);
    }
}
