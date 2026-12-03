// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046BDD1[];
extern char lbl_80555BBC;
extern void OSReport(const char *, ...);
void *fn_8016699C(void *p);
int fn_80166994(char *p);
void fn_801669A8(void *, int, int);
void fn_801669A4(void *p);
void fn_800728C0(void *p);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801668E8(char *self)
{
    void *e;

    e = fn_8016699C(self + 0x20);
    while (e != 0) {
        fn_801669A8(self, fn_80166994(e), 1);
        OSReport(lbl_8046BDD1, (int)(lbl_8046BDD1 + 0x31), 0xa9, &lbl_80555BBC, fn_80166994(e));
        e = fn_8016699C(self + 0x20);
    }
    fn_801669A4(self + 0x20);
    fn_801669A4(self + 0x28);
    fn_800728C0(self + 0x960);
    fn_800728C0(self + 0x984);
}
