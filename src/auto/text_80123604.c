// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    float value;
} Arg;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80466690[];
extern float lbl_8055A558;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void OSReport(const char *fmt, ...);
extern int sprintf(char *str, const char *fmt, ...);
void fn_80123604(float *out, Arg *args)
{
    char buf[0x40];
    char *names[4];

    if (args[0].type == 1) {
        out[0] = args[0].value;
    } else {
        names[0] = ((char **)&lbl_80466690)[0];
        names[1] = ((char **)&lbl_80466690)[1];
        names[2] = ((char **)&lbl_80466690)[2];
        names[3] = ((char **)&lbl_80466690)[3];
        sprintf(buf, lbl_8049D6D8, names[0], names[args[0].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        out[0] = lbl_8055A558;
    }
    if (args[1].type == 1) {
        out[1] = args[1].value;
    } else {
        names[0] = ((char **)&lbl_80466690)[0];
        names[1] = ((char **)&lbl_80466690)[1];
        names[2] = ((char **)&lbl_80466690)[2];
        names[3] = ((char **)&lbl_80466690)[3];
        sprintf(buf, lbl_8049D6D8, names[0], names[args[1].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        out[1] = lbl_8055A558;
    }
    if (args[2].type == 1) {
        out[2] = args[2].value;
    } else {
        names[0] = ((char **)&lbl_80466690)[0];
        names[1] = ((char **)&lbl_80466690)[1];
        names[2] = ((char **)&lbl_80466690)[2];
        names[3] = ((char **)&lbl_80466690)[3];
        sprintf(buf, lbl_8049D6D8, names[0], names[args[2].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        out[2] = lbl_8055A558;
    }
}
