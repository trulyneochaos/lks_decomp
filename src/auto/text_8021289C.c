// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8029EE30(void);
void strcpy(char *, const char *);
int fn_80169180(void);
int fn_801A0F14(void);
int fn_801A0F0C(void);
int fn_801BD27C(void);
int fn_801BE43C(int);
void fn_803406C0(int, int, int);
extern char lbl_80474B97[];
int fn_8021289C(char *self)
{
    int a, b, c;

    fn_8029EE30();
    *(int *)(self + 0x80) = 0;
    strcpy(self + 0x84, lbl_80474B97);
    *(int *)(self + 0x7c) = 0;
    fn_80169180();
    a = fn_801A0F14();
    fn_80169180();
    b = fn_801A0F0C();
    c = fn_801BD27C();
    fn_803406C0(a, 0, fn_801BE43C(c));
    fn_803406C0(b, 0, fn_801BE43C(0));
    return 1;
}
