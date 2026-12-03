// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z, w; } Vec4x;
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
    float v[4];
    float tmp[4];

    p = fn_80186BE4();
    obj = fn_801870AC(p, *(short *)(*(char **)&lbl_80557B38 + 0xa));
    (*(void (**)(void *, float *))(*(int *)obj + 0x30))(obj, v);
    v[3] = v[3] + lbl_8055D358;
    if (fn_80084044(self + 0xe0) != 0) {
        tmp[0] = v[0];
        tmp[1] = v[1];
        tmp[2] = v[2];
        tmp[3] = v[3];
        fn_80084174(self + 0xe0, tmp);
    }
    if (fn_80084044(self + 0xec) != 0) {
        tmp[0] = v[0];
        tmp[1] = v[1];
        tmp[2] = v[2];
        tmp[3] = v[3];
        fn_80084174(self + 0xec, tmp);
    }
}
