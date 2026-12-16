// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int type; union { float f; void *p; } value; } Result;
typedef struct { const char *names[4]; } TypeNames;
extern const TypeNames lbl_804760B0;
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_804760C0[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055C828;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void fn_8017FA20(void);
extern int fn_801811E4(void);
extern int fn_80229710(int, int);
extern void fn_80229218(char *, float, float);

static inline int getArgP(int *q, int ok)
{
    int type = q[0];
    if (type == ok) {
        return q[1];
    } else {
        char buf[0x40];
        TypeNames t = lbl_804760B0;
        sprintf(buf, lbl_8049D6D8, t.names[type], t.names[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return 0;
    }
}

static const volatile TypeNames* const tblPtr = &lbl_804760B0;

static inline float getArgF(Result *q, int ok)
{
    int type = q->type;
    if (type == ok) {
        return q->value.f;
    } else {
        char buf[0x40];
        TypeNames t = lbl_804760B0;
        sprintf(buf, lbl_8049D6D8, t.names[type], t.names[0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        return lbl_8055C828;
    }
}

#pragma optimize_for_size on
int fn_8022AAA8(Result *arg, int count)
{
    int key;
    int obj;
    float x, y;

    if (count != 3) {
        return 0;
    }
    key = getArgP((int *)arg, 0);
    x = getArgF(arg + 1, 1);
    y = getArgF(arg + 2, 1);
    fn_8017FA20();
    obj = fn_80229710(fn_801811E4(), key);
    if (obj == 0) {
        OSReport(lbl_804760C0 + 0x175);
        return 0;
    }
    fn_80229218((char *)obj, x, y);
    return 1;
}
