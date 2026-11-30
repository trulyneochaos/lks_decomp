// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80476839[];
void fn_80072A80(void *);
int fn_80059AB4(void);
void fn_8005DFEC(int, char *);
void fn_8022E748(int, int);
void fn_8022E7D4(int, int);
void fn_8021E284(void);
void fn_800AE170(void);
void fn_800AE7BC(void);

void fn_8022E760(char *self)
{
    fn_80072A80(self + 0x7c);
    fn_8005DFEC(fn_80059AB4(), lbl_80476839);
    if (*(unsigned char *)(self + 0x16e9) != 0) {
        fn_8022E748(fn_80059AB4(), 0x100000);
    } else {
        fn_8022E7D4(fn_80059AB4(), 0x100000);
    }
    fn_8021E284();
    fn_800AE170();
    fn_800AE7BC();
}
