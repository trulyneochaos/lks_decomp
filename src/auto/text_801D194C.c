// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char* format, ...);
extern int sprintf(char* str, const char* format, ...);
extern const char lbl_8047329C[];
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern char* lbl_80555040;
extern void (*lbl_805575D8)(void*, const char*);
extern void* lbl_805575DC;

typedef struct {
    char* name[4];
} Tbl;

extern Tbl lbl_80473058;
typedef struct { float x, y, z; } Vec;
extern char **lbl_80557778;
extern float lbl_8055BDB8;
extern void *fn_800AEE70(void), *fn_800ED600(void);
extern char *fn_800B3CE4(void *, int);
extern void fn_8012E2D8(void *);
extern void fn_802618F0(Vec *, void *);
extern void fn_801813B0(int *, Vec *);
extern float fn_8026402C(void *), fn_80264B80(void *);
extern void fn_8012E38C(void *, unsigned short, Vec *, int, Vec *, int, unsigned short, unsigned short, int, unsigned short, unsigned short, unsigned short, int, float, float, float, float, float, float);
extern int fn_800F05BC(void *, void *);

static inline void argError(int type, int expected)
{
    char buf[64];
    Tbl t = lbl_80473058;
    sprintf(buf, lbl_8049D6D8, t.name[type], t.name[expected]);
    if (lbl_805575D8) lbl_805575D8(lbl_805575DC, buf);
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

static inline int getArg(int *p)
{
    if (!*p) return p[1];
    argError(*p, 0);
    return 0;
}

