// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8019BAA0(void);
extern void fn_8019DAB4(unsigned long, int);
extern unsigned long fn_80059AB4(void);
extern void fn_8005DD84(unsigned long);
void fn_80214CAC(unsigned char *self)
{
    unsigned long manager = fn_8019BAA0();
    if (manager != 0) {
        fn_8019DAB4(manager, 0x1b);
        if (self[0x129c] != 0) {
            fn_8005DD84(fn_80059AB4());
        }
    }
}
