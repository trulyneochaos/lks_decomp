// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
extern char lbl_804DE6B8[];
extern const float lbl_8055B0B4;
void *fn_80059AB4(void);
char *fn_80095E60(void *);
void fn_80183140(void *, int);
void fn_80059234(void *);
void fn_80183F50(void *);
void fn_80058C04(void *, int);
void fn_8020F154(void *, void *);
void fn_80183658(void *, Vec *);
void fn_80183780(void *, Vec *);
void fn_80183E44(void *, Vec *, Vec *, Vec *);
void fn_80058E50(void *, Vec);
void fn_80059070(void *, Vec);
void fn_80095B10(void *, void *, int);

#pragma optimize_for_size on
void fn_801804E8(unsigned char *self, int flag)
{
    void *mgr = fn_80059AB4();
    char *obj = fn_80095E60(mgr);
    int value = *(int *)(obj + 0x9c);
    char *ctx = lbl_804DE6B8;

    if (flag) {
        fn_80183140(ctx, value);
        fn_80059234(obj);
        fn_80183F50(ctx);
        fn_80058C04(obj, 0);
        fn_8020F154(self + 0x270, ctx);
    } else if (!self[0x38c]) {
        Vec a, b, c;
        fn_80183658(ctx, &a);
        fn_80183780(ctx, &b);
        fn_80183E44(ctx, &c, &b, &a);
        {
            float x = c.x;
            float y = c.y;
            c.x = lbl_8055B0B4 * x;
            c.y = lbl_8055B0B4 * y;
        }
        fn_80058E50(obj, b);
        fn_80059070(obj, c);
        fn_80058C04(obj, 1);
        fn_80095B10(mgr, obj, 1);
    } else {
        fn_80058C04(obj, 1);
    }
    self[0x38c] = 0;
}
