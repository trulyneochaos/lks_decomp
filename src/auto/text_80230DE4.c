// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8019BAA0(void);
extern void fn_8019DAB4(void *p, int v);
void fn_80230DE4(void)
{
    void *p = fn_8019BAA0();
    if (p != 0) {
        fn_8019DAB4(p, 0x32);
    }
}
