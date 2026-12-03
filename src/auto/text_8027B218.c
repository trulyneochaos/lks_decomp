// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479FC0[];
extern void fn_8045BE3C(const char *file, int line, const char *format, ...);
extern void fn_80290A30(int, int *);
typedef struct VT8027B218 { char pad[0x2c]; void (*f)(int *); } VT8027B218;
#pragma global_optimizer off
void fn_8027B218(int *self, int index)
{
    int ok = 0;
    if (index >= 0 && index <= 0x7f) {
        ok = 1;
    }
    if (!ok) {
        fn_8045BE3C(lbl_80479FC0, 0x2f4, lbl_80479FC0 + 0x13, index, 0, 0x7f);
    }
    *(unsigned char *)((char *)self + 0x8c) = index;
    if (self[4] != 0) {
        fn_80290A30(self[4], self);
    }
    (*(void (**)(int *))(*self + 0x2c))(self);
}
#pragma global_optimizer reset
