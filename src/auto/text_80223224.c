// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8019BAA0(void);
extern int fn_8019E070(void);
extern int fn_8019F138(unsigned long, int);
extern void fn_8019DAB4(unsigned long, int);
extern unsigned long fn_80059AB4(void);
extern void fn_8005EFB8(void);
void fn_80223224(void)
{
    unsigned long manager = fn_8019BAA0();
    if ((fn_8019E070() == 0 || fn_8019F138(manager, 0) != 0) && manager != 0) {
        fn_8019DAB4(manager, 0x1f);
        fn_80059AB4();
        fn_8005EFB8();
    }
}
