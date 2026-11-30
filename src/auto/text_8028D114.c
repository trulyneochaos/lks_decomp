// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8047D2B8[];
void fn_8045BE3C(const char *, int, const char *, ...);
int fn_80289F44(void *self, void *out);

typedef struct S8028D114 {
    char pad[0x10];
    int value;
} S8028D114;

int fn_8028D114(int unused, void *self)
{
    S8028D114 s;
    int value;

    if (self == 0) {
        fn_8045BE3C(lbl_8047D2B8, 0x10b, lbl_8047D2B8 + 0x59);
    }
    value = 0;
    if (fn_80289F44(self, &s) != 0) {
        value = s.value;
    }
    return value * 0xa000;
}
