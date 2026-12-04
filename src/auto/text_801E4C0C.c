// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80122A28();
extern void OSReport(const char *fmt, ...);
extern void *lbl_80473358[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055BED4;
int fn_801E4C0C(int *self)
{
    int *obj = fn_80122A28(self, 2);
    char buf[0x40];

    if (obj == 0) {
        return 0;
    }
    if (self[0] == 1) {
        ((void (*)(void *, float))((int *)*obj)[0x24])(obj, *(float *)(self + 1));
    } else {
        sprintf(buf, lbl_8049D6D8, lbl_80473358[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
    }
    ((void (*)(void *, float))((int *)*obj)[0x24])(obj, lbl_8055BED4);
    return 1;
}
typedef struct UnkE4C0C UnkE4C0C;

struct UnkE4C0C {
    int count;
    float value;
};

extern void *fn_80122A28();
extern void OSReport(const char *fmt, ...);
extern void *lbl_80473358[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055BED4;
