// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { void *p[4]; } T4;
extern void *lbl_80466690[4];
extern void *lbl_80473A48[4];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055A558;
extern float lbl_8055C00C;

void fn_80117BC8(void *);
void *fn_80122A28(void *, int, int);
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);

typedef struct {
    int type;
    float value;
} Arg;

int fn_80206628(Arg *arg)
{
    char buf[64];
    void *names[4];
    char *raw;
    char *obj;

    raw = (char *)fn_80122A28(arg, 0, 2);
    if (raw != 0) {
        obj = raw - 0xc;
        if (obj != 0) {
            if (arg->type == 1) {
                return arg->value;
            }
            *(T4 *)names = *(T4 *)lbl_80466690;
            sprintf(buf, lbl_8049D6D8, names[arg->type]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf);
            }
            OSReport(lbl_8049D6C8, buf);
            OSReport(lbl_80555040);
            ((void (*)(void *, float))(*(void **)(obj + 0x24c)))(obj, lbl_8055A558);
            return 1;
        }
    }
    return 0;
}
