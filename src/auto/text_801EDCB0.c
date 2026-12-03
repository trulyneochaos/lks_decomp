// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } V3;

extern int *lbl_80557778;
extern float lbl_8055BF74;
extern char lbl_80473558[];
extern void OSReport(void *, ...);
extern char *fn_8012D060(void *, int, short);
extern char *fn_8012D43C(void *, int, short);
extern void fn_801813B0(void *, void *);
extern void fn_8012D73C(void *, void *);
int fn_801EDCB0(char *self, int type)
{
    char *obj;
    float v[3];
    float zero;

    if (type < 5) {
        obj = fn_8012D060(self, 4, 0);
    } else {
        obj = fn_8012D43C(self, 4, 0);
    }
    if (obj == 0) {
        OSReport(lbl_80473558 + 0x54);
        return 0;
    }
    zero = lbl_8055BF74;
    v[2] = zero;
    v[0] = zero;
    v[1] = zero;
    fn_801813B0(self + 8, v);
    fn_8012D73C(obj, v);
    return 1;
}
