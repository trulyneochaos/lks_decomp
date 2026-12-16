// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern float lbl_80559488;
extern float lbl_805594A4;
extern void *fn_8005631C(void *, int);
extern void *fn_80050844(void *, int);
extern void fn_8004CCE0(float *, float, float, float);
extern void fn_8007E818(void *, void *);
extern void fn_8007E914(void *, void *);
extern void fn_8007EA00(void *, void *);
extern void fn_8007EFE8(void *);
void fn_800CD628(char *self)
{
    struct Vec3 { float x, y, z; };
    struct Vec3 a;
    struct Vec3 b;
    void *obj;

    obj = fn_8005631C(lbl_80557568, *(int *)(self + 0x20));
    if (obj == 0)
        return;
    obj = fn_80050844(obj, 3);
    if (obj == 0)
        return;
    fn_8004CCE0(&a.x, lbl_80559488, lbl_80559488, lbl_80559488);
    fn_8004CCE0(&b.x, lbl_805594A4, lbl_805594A4, lbl_805594A4);
    {
        struct Vec3 t = a;
        fn_8007E818(obj, &t);
    }
    {
        struct Vec3 t = a;
        fn_8007E914(obj, &t);
    }
    {
        struct Vec3 t = b;
        fn_8007EA00(obj, &t);
    }
    fn_8007EFE8(obj);
}
