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

static inline float getFloatArg(int *p)
{
    if (*p == 1) return *(float *)(p + 1);
    argError(*p, 1);
    return lbl_8055BDB8;
}

int fn_801D194C(int *p, int n)
{
    int data[23];
    Vec pos, rot, delta, start;
    char *obj;
    float speed, a, b, c, d;
    unsigned short first, second;
    int id, flags, result;
    if (n > 10) {
        OSReport(lbl_8047329C + 0xd);
        return 0;
    }
    if (n > 9) {
        int index = getArg(p + 18);
        obj = fn_800B3CE4(fn_800AEE70(), index);
    } else {
        obj = *lbl_80557778;
        if (obj) obj -= 12;
    }
    if (!obj) return 0;
    fn_8012E2D8(data);
    fn_802618F0(&pos, obj);
    (*(void (***)(void *, Vec *))obj)[8](obj, &rot);
    if (p[8] == 1) speed = *(float *)(p + 9);
    else {
        argError(p[8], 1);
        speed = lbl_8055BDB8;
    }
    fn_801813B0(p + 2, &delta);
    id = getArg(p);
    a = fn_8026402C(obj);
    b = fn_80264B80(obj);
    c = *(float *)(obj + 0x65c);
    d = *(float *)(obj + 0x660);
    flags = *(int *)(obj + 0x668);
    first = 0xffff;
    second = 0;
    if (n > 7) first = getArg(p + 14);
    if (n > 8) {
        second = getArg(p + 16);
        OSReport(lbl_8047329C + 0x19, second);
    }
    start = pos;
    delta.x -= pos.x;
    delta.y -= pos.y;
    delta.z -= pos.z;
    fn_8012E38C(data, (*(int (***)(void *))obj)[143](obj), &start, id, &delta, 0,
        first, second, flags, 0xffff, 0xffff, 0xffff, -1, lbl_8055BDB8, a, speed, b, c, d);
    data[14] = getArg(p + 10);
    data[5] = *(int *)(obj + 24);
    result = fn_800F05BC(fn_800ED600(), data);
    if (n > 6) {
        int valid = 0;
        if (p[12] == 3 && p[13]) valid = 1;
        if (valid) {
            int *out = (int *)p[13];
            if (!*out) out[1] = result;
        }
    }
    return 1;
}
