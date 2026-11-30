// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80556950;
extern char lbl_80487152[];
extern const float lbl_8055E0F4;
extern void fn_8029FB1C(void*, int, int, int, int, int, float);
extern void *fn_80166CB8(void*, int);
extern void fn_801649F8(void*, char*);
void fn_802E9DB0(void *self)
{
    void *r;
    fn_8029FB1C(self, 0x4b, 1, lbl_80556950, 1, 0, lbl_8055E0F4);
    r = fn_80166CB8(*(void **)((char *)self + 0x78), 0x4b);
    fn_801649F8(r, lbl_80487152 + 0x3c);
}
