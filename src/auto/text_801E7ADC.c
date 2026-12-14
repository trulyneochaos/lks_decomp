// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    int pad;
} Arg;

typedef struct { void *p[4]; } T4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_804734B0[];
extern char lbl_804A6558[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern T4 lbl_804734A0;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_801CBBC4(void);
extern void *fn_801CC67C(void *, int);
extern float *fn_801813B0(void *, void *);

int fn_801E7ADC(Arg *args)
{
    char buf[64];
    float v[3];
    void *names[4];
    void *obj;

    if (args[0].type != 0) {
        obj = (void *)args[0].pad;
    } else {
        *(T4 *)names = *(T4 *)&lbl_804734A0;
        sprintf(buf, lbl_8049D6D8, names[args[0].type], names[1]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        obj = 0;
    }
    obj = fn_801CC67C(fn_801CBBC4(), (int)obj);
    fn_801813B0((char *)args + 8, v);
    if (obj != 0) {
        ((float *)obj)[0x1b4 / 4] = v[0];
        ((float *)obj)[0x1b8 / 4] = v[1];
        ((float *)obj)[0x1bc / 4] = v[2];
    } else {
        OSReport(lbl_804734B0 + 0x62, lbl_804A6558);
    }
    return 1;
}
