// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern volatile unsigned char lbl_80557038;
extern volatile unsigned char lbl_80557039;
extern int fn_800651A8(void);
extern int fn_800AEE70(void);
extern void fn_80066488(int, int);
extern void fn_800B2B18(int, int);
void fn_80397AFC(void)
{
    int a, b;

    a = fn_800651A8();
    b = fn_800AEE70();
    lbl_80557038 = 1;
    lbl_80557039 = 1;
    fn_80066488(a, 1);
    if (b)
        fn_800B2B18(b, lbl_80557038);
}
