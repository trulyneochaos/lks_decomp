// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_80166CB8(void *, int);
extern unsigned char fn_80166050(void *, int);
extern int fn_80165370(void *, unsigned char, int);
extern int fn_801649F8(void *, int);
extern int fn_801648D8(void *, int, int);
extern int fn_80164CD8(void *, int, float);
extern void *fn_80166698(void);
extern void fn_801669A8(void *, int, int);
extern void *fn_80169180(void);
extern void fn_802365C0(void *);
extern float lbl_8055DF2C;
int lbl_8055688C = 0x3d;

void fn_802DE2FC(unsigned char *self)
{
    char *obj;
    unsigned char c;

    obj = fn_80166CB8(*(void **)(self + 4), 0x3d);
    if (obj == 0) {
        return;
    }
    if (self[0xd] == 1) {
        fn_80165370(obj, 0xa + fn_80166050(obj, 0x3d), 0x3d);
        c = fn_80166050(obj, 0x3d);
        if (c >= 0xf5) {
            self[0xd] = 3;
            fn_80165370(obj, 0xff, 0x3d);
            fn_801649F8(obj, 0x3d);
            fn_801648D8(obj, 3, 0x3d);
            fn_80164CD8(obj, 3, lbl_8055DF2C);
        }
    } else if (self[0xd] == 2) {
        fn_80165370(obj, fn_80166050(obj, 0x3d) - 0xa, 0x3d);
        c = fn_80166050(obj, 0x3d);
        if (c <= 0xa) {
            self[0xd] = 0;
            fn_80165370(obj, 0, 0x3d);
            if (self[0xc] == 0 && self[0x13c] == 0) {
                fn_801669A8(fn_80166698(), 0x3d, 0);
            }
        }
    }
    if (self[0xd] != 0) {
        fn_802365C0((char *)fn_80169180() + 0x38f0);
    }
}
