// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *s[4];
} NameTbl;

typedef struct {
    float v[3];
} Vec3_801FA82C;

typedef struct {
    void *object;
    void *extra;
    void *vm;
} MsgObj;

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

int fn_801FA82C(int *self)
{
    void *obj;

    if (self[0] == 0) {
        int v = self[1];
        Vec3_801FA82C vec;
        void **slot;

        obj = (void *)fn_800B3E98(fn_800AEE70(), v);
        if (obj == 0) {
            OSReport(lbl_80473910 + 0x2b, v);
        } else {
            fn_801813B0((char *)self + 8, &vec);
            slot = (void **)((char *)obj + 0x10);
            (*((void (**)(void *, Vec3_801FA82C *))(*(int *)*slot + 0x24)))(*slot, &vec);
        }
    } else {
        NameTbl tbl;
        char buf[0x40];

        tbl = lbl_80473900;
        sprintf(buf, lbl_8049D6D8, tbl.s[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        obj = (void *)fn_800B3E98(fn_800AEE70(), 0);
        if (obj == 0) {
            OSReport(lbl_80473910 + 0x2b, 0);
        } else {
            Vec3_801FA82C vec;
            void **slot;

            fn_801813B0((char *)self + 8, &vec);
            slot = (void **)((char *)obj + 0x10);
            (*((void (**)(void *, Vec3_801FA82C *))(*(int *)*slot + 0x24)))(*slot, &vec);
        }
    }
    return 1;
}
