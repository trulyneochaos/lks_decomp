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
extern const void *const lbl_80466690[4];
extern float lbl_8055A558;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
void fn_80123604(float *out, Arg *args)
{
    char buf[0x40];

    if (args[0].type == 1) {
        out[0] = args[0].value;
    } else {
        sprintf(buf, lbl_8049D6D8, lbl_80466690[args[0].type], lbl_80555040);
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
        sprintf(buf, lbl_8049D6D8, lbl_80466690[args[1].type], lbl_80555040);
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
        sprintf(buf, lbl_8049D6D8, lbl_80466690[args[2].type], lbl_80555040);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        out[2] = lbl_8055A558;
    }
}
