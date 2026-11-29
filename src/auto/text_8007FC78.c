// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007E62C(void);
extern void fn_800877C0(void *p, int a, int b, int c);
void fn_8007FC78(void *p, int a, int b)
{
    fn_800877C0((char *)p + 0xc8, fn_8007E62C(), a, b);
}
