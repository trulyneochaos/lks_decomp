// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800AEE70(void);
extern void fn_800B06F4(void);
extern void fn_8023A920(void);
extern void fn_8023AC28(void);
extern char *fn_80059AB4(void);
extern void fn_800900B4(void *);
extern void *fn_801CBBC4(void);
extern void fn_801CBE0C(void);
extern void fn_801571AC(void);

int fn_8017D334(int a, int b)
{
    char *p;

    if (b != 0) return 0;
    fn_800AEE70();
    fn_800B06F4();
    fn_8023A920();
    fn_8023AC28();
    p = fn_80059AB4();
    if (p != 0) {
        fn_800900B4(p + 0x1614);
        fn_800900B4(p + 0x164c);
        fn_800900B4(p + 0x1684);
    }
    fn_801CBBC4();
    fn_801CBE0C();
    fn_801571AC();
    return 1;
}
