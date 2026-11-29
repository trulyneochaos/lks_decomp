// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80372550(void *, const void *);
extern void fn_80099DD4(void *, float);
extern const float lbl_805552E4;
void fn_80099BD8(char *self, const char *source)
{
    fn_80372550(self + 0x14, source + 4);
    fn_80099DD4(self, lbl_805552E4);
}
