// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern char lbl_8046C8F8[];
extern char lbl_804A28F0[];
extern void fn_8008D7CC(int idx, int set, unsigned char *p);
extern int fn_802B80F4(void);
extern int fn_802B8174(void);
extern unsigned long fn_8005FE94(int);
extern void fn_80181F4C(void *p, int a, int b);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8016D184(char *self, unsigned int idx, int flag)
{
    unsigned int a;
    unsigned int b;

    if (idx >= 0x1000) {
        OSReport(lbl_8046C8F8 + 0x424, lbl_8046C8F8 + 0x71, 0x2b6, lbl_804A28F0, idx, 0x1000);
        return;
    }
    fn_8008D7CC(idx, flag, (unsigned char *)(self + 0x488));
    a = fn_802B80F4();
    b = fn_802B8174();
    OSReport(lbl_8046C8F8 + 0x46b, lbl_8046C8F8 + 0x71, lbl_804A28F0, a, b);
    if (a == b - 1) {
        unsigned long base = fn_8005FE94(0);
        fn_80181F4C((char *)(base + 0x32030), 0x1d8, 1);
    }
}
