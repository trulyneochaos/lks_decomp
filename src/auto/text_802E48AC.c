// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;

extern const float lbl_8055E028;
extern const float lbl_8055E02C;
extern void *lbl_805568F8;
extern char lbl_80486967[];
extern void *fn_80166CB8(void *, int);
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern int fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);
extern void fn_80164D88(void *, int, float, int, int);
extern int fn_802B6570(char *);
extern void *fn_80391814(int, char *, int, int, int);
extern int fn_80391B50(void *, int, float);

void fn_802E48AC(char *self)
{
    void *entry;
    Vec3 vec;
    Vec3 tmp;

    entry = fn_80166CB8(*(void **)(self + 0x78), 0x43);
    if (entry == 0)
        return;
    vec = *fn_8004CCE0(&tmp, lbl_8055E028, lbl_8055E028, lbl_8055E028);
    if (fn_8029FA08(self, 0x43, 0, lbl_805568F8, 0, 3, &vec, lbl_8055E02C) != 0) {
        *(int *)(self + 0x10) = 3;
        fn_80164D88(entry, 1, lbl_8055E02C, (int) lbl_805568F8, 0);
    }
    if (*(char *)(self + 0x7D) == 0) {
        fn_802B6570(lbl_80486967);
        *(void **)(self + 0x80) = fn_80391814(-1, lbl_80486967 + 0xA, 1, 0, 0);
        fn_80391B50(*(void **)(self + 0x80), 0, lbl_8055E02C);
        *(char *)(self + 0x7D) = 1;
    }
}
