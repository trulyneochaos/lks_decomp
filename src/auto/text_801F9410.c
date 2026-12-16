// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int kind;
    void *field4;
    int type;
    float value;
} MArg;

typedef struct {
    void *p[4];
} MNames4;

extern MNames4 lbl_80473900;
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char lbl_80555040[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055BFC8;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void *fn_80122A28(void *, int, int);
extern void *fn_800EC870(void *, int);

static inline void argErr(int type)
{
    char buf[0x210];
    MNames4 names = lbl_80473900;
    sprintf(buf, lbl_8049D6D8, names.p[type], names.p[1]);
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}
