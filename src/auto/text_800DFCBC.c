// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80084044(void *);
extern void fn_8008404C(void *);
extern void fn_80084128(void *);
void fn_800DFCBC(char *self)
{
    if (fn_80084044(self + 0x40)) {
        fn_8008404C(self + 0x40);
        fn_80084128(self + 0x40);
    }
}
