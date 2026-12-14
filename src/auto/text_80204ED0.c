typedef struct { const char *names[4]; } TypeNames;
extern const TypeNames lbl_80473A48;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80122A28(int *, void *, int);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char lbl_8049D6D8[], lbl_8049D6C8[], *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_805576B0;
int fn_80204ED0(int *self, void *arg)
{
    char buf[64];
    int index, value;
    char *obj = fn_80122A28(self, arg, 3);
    if (obj)
        obj -= 12;
    if (!obj)
        return 0;
    if (self[2] == 0) {
        index = self[3];
    } else {
        int types[4] = {0, 1, 2, 3};
        sprintf(buf, lbl_8049D6D8, types[self[2]]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        index = 0;
    }
    value = (int)(lbl_805576B0 * *(float *)(obj + index * 12 + 0x2f4));
    if ((self[0] == 3 && self[1] != 0) && *(int *)self[1] == 0)
        ((int *)self[1])[1] = value;
    return 1;
}
