// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static int lbl_80556890_ = 0x3d;
#define lbl_80556890 (*lbl_80556890_ptr)
static int *const lbl_80556890_ptr = &lbl_80556890_;
extern int *const lbl_80556890_ptr;
static int sfp_indirect(int x) { return *lbl_80556890_ptr; }
#define lbl_80556890 (*lbl_80556890_ptr)
extern float lbl_8055DF2C;
extern void *fn_80166CB8(void *, int);
extern unsigned char fn_80166050(void *, int);
extern int fn_80165370(void *, unsigned char, int);
extern int fn_801649F8(void *, int);
extern int fn_801648D8(void *, int, int);
extern int fn_80164CD8(void *, int, float);
extern void *fn_80166698(void);
extern void fn_801669A8(void *, int, int);

extern int sfp_indirect(int);
void fn_802DE4A0(unsigned char *self)
{
    char *obj = fn_80166CB8(*(void **)(self + 4), 0x3d);
    if (obj == 0) {
        return;
    }
    if (self[0x13c] == 1) {
        fn_80165370(obj, 0xa + fn_80166050(obj, sfp_indirect(0x3d)), sfp_indirect(0x3d));
        if (fn_80166050(obj, sfp_indirect(0x3d)) >= 0xff - 0xa) {
            self[0x13c] = 3;
            fn_80165370(obj, 0xff, sfp_indirect(0x3d));
            fn_801649F8(obj, sfp_indirect(0x3d));
            fn_801648D8(obj, 3, sfp_indirect(0x3d));
            fn_80164CD8(obj, 3, lbl_8055DF2C);
        }
    } else if (self[0x13c] == 2) {
        fn_80165370(obj, fn_80166050(obj, sfp_indirect(0x3d)) - 0xa, sfp_indirect(0x3d));
        if (fn_80166050(obj, sfp_indirect(0x3d)) <= 0xa) {
            self[0x13c] = 0;
            fn_80165370(obj, 0, sfp_indirect(0x3d));
            if (self[0xc] == 0 && self[0xd] == 0) {
                fn_801669A8(fn_80166698(), 0x3d, 0);
            }
        }
    }
}
