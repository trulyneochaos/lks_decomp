// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
extern void fn_801813B0(void *a, void *b);
extern void fn_80183674(void *a, void *b);
extern u8 lbl_804DE6B8[];
int fn_8016F910(void *a, int b)
{
    u8 buf[0x18];

    if (b != 3) {
        return 0;
    }
    fn_801813B0(a, buf);
    fn_80183674(lbl_804DE6B8, buf);
    return 1;
}
