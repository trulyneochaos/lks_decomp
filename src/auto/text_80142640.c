// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj80142640 {
    char pad[8];
    char *tbl;
} Obj80142640;

extern int fn_801336B4(void *, void *);
extern float fn_8013375C(void *, void *);
extern int fn_80133804(void *, void *);
extern void fn_80142404(short, float *, int, float, float, float);
extern void fn_8013C20C(void *, float);
extern float lbl_8055A8BC;
#pragma opt_common_subs off
int fn_80142640(Obj80142640 *self, int arg, unsigned int n)
{
    int args = arg;
    float out[3];
    float x, y;
    int i0, i1, i2;
    short a;

    if (n != 7) {
        return -1;
    }
    a = fn_801336B4(self, &args);
    x = fn_8013375C(self, &args);
    y = fn_8013375C(self, &args);
    i0 = fn_80133804(self, &args);
    i1 = fn_80133804(self, &args);
    i2 = fn_80133804(self, &args);
    fn_80142404(a, out, fn_801336B4(self, &args) == 1 ? 4 : 2, lbl_8055A8BC, x, y);
    fn_8013C20C(self->tbl + i0 * 8, out[0]);
    fn_8013C20C(self->tbl + i1 * 8, out[1]);
    fn_8013C20C(self->tbl + i2 * 8, out[2]);
    return 0;
}
