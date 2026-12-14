// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char *s[4]; } NameTbl;
typedef struct { float v[3]; } Vec3_801F683C;
typedef struct Obj_801F683C Obj_801F683C;
struct Obj_801F683C {
    char pad[0x10];
    Obj_801F683C *self;
};
typedef struct {
    void (*v[8])(Obj_801F683C *, Vec3_801F683C *);
} Vtbl_801F683C;

extern int sprintf(char *dst, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern int fn_800B3E98(void *a, int b);
extern void fn_801813B0(void *p, void *out);
extern void (*lbl_805575D8)(int ctx, char *buf);
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[];
extern const char lbl_8049D6D8[];
extern const NameTbl lbl_80473900;
extern const char lbl_80473910[];

int fn_801F683C(int *self)
{
    int v;
    char buf[0x40];
    Vec3_801F683C vec;
    Obj_801F683C *obj;
    void *vt;
    const char *arg;

    if (self[0] == 0) {
        v = self[1];
    } else {
        NameTbl tbl;

        tbl = lbl_80473900;
        arg = tbl.s[self[0]];
        sprintf(buf, lbl_8049D6D8, arg);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        v = 0;
    }
    obj = (Obj_801F683C *)fn_800B3E98(fn_800AEE70(), v);
    if (obj == 0) {
        OSReport(lbl_80473910 + 0x2b, v);
    } else {
        fn_801813B0((char *)self + 8, &vec);
        vt = (void *)obj->self;
        (*((void (**)(Obj_801F683C *, Vec3_801F683C *))(&((void **)*(void **)vt)[7])))(vt, &vec);
    }
    return 1;
}
