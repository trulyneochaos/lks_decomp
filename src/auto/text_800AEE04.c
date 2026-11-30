// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_805576A8;
extern void fn_800ED5F4(void);
extern void fn_800AF048(void *);
extern void fn_80072A80(void *);
extern void fn_8009B394(void *);
extern void fn_802CC720(void *);
void fn_800AEE04(void)
{
    unsigned long p = lbl_805576A8;
    if (p != 0) {
        fn_800ED5F4();
        fn_800AF048((void *)p);
        fn_80072A80((void *)(p + 0x12c));
        fn_8009B394((void *)(p + 0x7830));
        fn_802CC720((void *)(p + 0xc8));
        fn_802CC720((void *)(p + 0x150));
        fn_80072A80((void *)(p + 0xdc));
    }
    lbl_805576A8 = 0;
}
