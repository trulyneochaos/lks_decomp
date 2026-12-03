// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_804927D8[];
extern const char lbl_804B141C[];
extern const char lbl_804B13F8[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern void fn_804537D4(void *, void *);
void fn_803823C8(char *self, void *link)
{
    if (link == 0)
        fn_8045BE3C(lbl_804927D8 + 2, 0x1a2, lbl_804927D8 + 0x125);
    if (link == 0)
        fn_8045BE3C(lbl_804B141C, 0x233, lbl_804B13F8);
    fn_804537D4(self + 4, link);
}
