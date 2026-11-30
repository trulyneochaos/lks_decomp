// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct S_80371A34 { char pad[0xc0]; int x; int y; unsigned short count; };
extern char lbl_8049123C[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern void fn_8045364C(void *, unsigned);

void fn_80371A34(struct S_80371A34 *s, unsigned idx) {
    if (idx >= s->count) {
        fn_8045BE3C(lbl_8049123C, 0x4f5, lbl_8049123C + 0x2ce);
    }
    fn_8045364C((char *)s + 0xc0, idx);
}
