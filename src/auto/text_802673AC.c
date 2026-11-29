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
extern const ErrorNames802673AC lbl_804786E8;
extern void **lbl_80557778;
extern void fn_80249C98(void *, float *, int);

static inline void Error802673AC(int type)
{
    ErrorNames802673AC errors = lbl_804786E8;
    char message[64];
    sprintf(message, lbl_8049D6D8, errors.names[type]);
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

