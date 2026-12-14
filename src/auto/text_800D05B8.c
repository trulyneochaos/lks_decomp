// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8020A620(void);
extern void *lbl_80462DE8[];
extern void *fn_80053C18(void *self, int id);
extern float fn_8020CBD0(unsigned char x);
extern double cos(double x);
extern double sin(double x);
extern float lbl_80559650;
extern float lbl_80559488;
extern void fn_8004CCE0(float *p, float a, float b, float c);
extern void fn_8004BFF4(void *dst, const void *a, const void *b);
typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int x;
    int y;
    int z;
    unsigned char kind;
} Entry;

void fn_800D05B8(void *self, void *arg)
{
    int *entry;
    unsigned char kind;
    float a, s, c;
    float out[3];
    int i;

    fn_8020A620();
    i = *(int *)((char *)arg + 0x40);
    entry = fn_80053C18(((int **)lbl_80462DE8)[i], 0);
    *(int *)((char *)self + 0) = entry[3];
    *(int *)((char *)self + 4) = entry[4];
    *(int *)((char *)self + 8) = entry[5];
    kind = *((unsigned char *)entry + 0x18);
    a = fn_8020CBD0(kind);
    s = (float)sin(a);
    c = (float)cos(a);
    fn_8004CCE0(out, lbl_80559650 * c, lbl_80559488, lbl_80559650 * s);
    fn_8004BFF4(self, self, out);
}
