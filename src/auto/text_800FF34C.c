// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;
typedef struct { float f; Vec3 v; } G;
typedef struct { Vec3 v; float f; int i; } E;
typedef struct { int a; int b; int c; int d; int e[7]; } S44;

extern char *fn_80100974(void *);
extern int *fn_8008CFA8(void *, void *);
extern char *fn_800651A8(void);
extern int fn_80103390(void *, char *, int);
extern void fn_8007BBFC(void *);
extern void fn_8007BBF0(void *, int, int);
extern void *fn_801009C0(void *);
extern void fn_800FB1E0(void *, void *);
extern void fn_801048D8(void *, int, int, void *);
extern void fn_80104AC8(void *, int, int, void *);
extern void fn_80104BE4(void *, int, int, void *);
extern int fn_80105320(void *);
extern void fn_80101158(void *);
extern void fn_801010EC(void *);
extern void fn_801046FC(void *);
extern void fn_801047F0(void *);
extern void fn_8009B32C(void *);
extern void fn_801043D8(void *);
extern void fn_801045F0(void *);
extern int fn_80100B08(void *);
extern void fn_8004BDB4(void *, void *);
extern void fn_80100BBC(void *, int, void *, int, void *);
extern void fn_80105FA8(void *);
extern void fn_800FF27C(void *, int);
extern float lbl_8055A178, lbl_8055A180, lbl_8055A184;
extern char lbl_804D6C54[];
typedef int (*VF)(void *);
int fn_800FF34C(char *self, char *obj)
{
    unsigned int *ent;
    int *cfg;
    char *r31;
    G g;
    Vec3 b, a;
    E e;
    S44 s;

    if (obj == 0)
        return 0;
    ent = (unsigned int *)fn_8008CFA8(self + 0x20, fn_80100974(obj));
    if (ent == 0)
        return 0;
    cfg = (int *)ent[1];
    if (fn_80103390(obj, fn_800651A8() + 0x78, cfg[1])) {
        *(int **)(obj + 0x9b4) = cfg;
        r31 = obj + 0x6c;
        if (cfg[3] != 0 && ((VF)(*(void ***)obj)[0x34 / 4])(obj)) {
            fn_8007BBFC(&s);
            s.b = cfg[1];
            s.d = (int)r31;
            fn_8007BBF0(&s, cfg[3], cfg[4]);
            fn_800FB1E0(fn_801009C0(obj), &s);
        }
        if (cfg[5] != 0)
            fn_801048D8(obj, cfg[5], cfg[6], self + 0x44);
        if (cfg[7] != 0)
            fn_80104AC8(obj, cfg[7], cfg[8], self + 0x2c);
        fn_80104BE4(obj, cfg[9], cfg[10], self + 0x44);
        if (fn_80105320(obj))
            fn_80101158(obj);
        else
            fn_801010EC(obj);
        fn_801046FC(obj);
        fn_801047F0(obj);
        fn_8009B32C(ent);
        fn_801043D8(obj);
        fn_801045F0(obj);
        if (fn_80100B08(obj))
            *(char *)(obj + 0xa2) = 1;
        a.x = lbl_8055A178;
        a.y = lbl_8055A178;
        a.z = lbl_8055A180;
        fn_8004BDB4(&b, &a);
        g.f = lbl_8055A180;
        fn_8004BDB4(&g.v, lbl_804D6C54 + 0x2c);
        fn_8004BDB4(&e, &b);
        e.f = lbl_8055A184;
        e.i = 0;
        fn_80100BBC(obj, 0, &b, 0, &g.v);
        fn_80105FA8(obj);
        return 1;
    }
    if (ent[2] < 1)
        fn_800FF27C(self, cfg[0x54 / 4]);
    return 0;
}
