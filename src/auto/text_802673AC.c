// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Arg802673AC {
    int type;
    union {
        int i;
        float f;
    } u;
} Arg802673AC;

typedef struct {
    const char *names[4];
} ErrorNames802673AC;

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern const char lbl_8049D6C8[], lbl_8049D6D8[];
extern ErrorNames802673AC lbl_804786E8;
extern void **lbl_80557778;
extern void fn_80249C98(void *, float *, int);

static inline void Error802673AC(int type)
{
    const char *names[4];
    char message[64];
    names[0] = lbl_804786E8.names[0];
    names[1] = lbl_804786E8.names[1];
    names[2] = lbl_804786E8.names[2];
    names[3] = lbl_804786E8.names[3];
    sprintf(message, lbl_8049D6D8, names[type]);
    if (lbl_805575D8)
        lbl_805575D8(lbl_805575DC, message);
    OSReport(lbl_8049D6C8, message);
    OSReport(lbl_80555040);
}

static inline float Float802673AC(Arg802673AC *a)
{
    if (a->type == 1) {
        return a->u.f;
    }
    Error802673AC(a->type);
    return 0.0f;
}

int fn_802673AC(Arg802673AC *args)
{
    int idx;
    char *obj;
    float vals[4];

    obj = (char *)*lbl_80557778;
    if (obj != 0) {
        obj -= 0xc;
    }
    if (obj == 0) {
        return 0;
    }
    if (args[0].type == 0) {
        idx = args[0].u.i;
    } else {
        Error802673AC(args[0].type);
        idx = 0;
    }
    vals[0] = Float802673AC(&args[1]);
    vals[1] = Float802673AC(&args[2]);
    vals[2] = Float802673AC(&args[3]);
    fn_80249C98(obj, vals, idx);
    return 1;
}
