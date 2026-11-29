// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8019BAA0(void);
extern void fn_8019DAB4(int, int);
extern void fn_8023E494(void);
extern void fn_8023E790(void);
void fn_80215E94(void)
{
    int r = fn_8019BAA0();
    if (r != 0) {
        fn_8019DAB4(r, 0x1a);
        fn_8023E494();
        fn_8023E790();
    }
}
