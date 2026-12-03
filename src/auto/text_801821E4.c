// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" {
void fn_800E1204(void *);
void fn_800E1D78(void *, int);
void fn_8012BA98(void *);
extern short lbl_8055AA38;
}
struct Iface801821E4 { virtual void a(); virtual void b(); virtual void c(); virtual void d(); virtual void e() = 0; };

extern "C" void fn_801821E4(char *self) {
    int i;
    fn_800E1204(self);
    for (i = 0; i < 2; i++) *(int *)(self + 0x2e4 + i * 4) = 0;
    for (i = 0; i < 2; i++) ((Iface801821E4 *)(self + 0x2f4 + i * 0x18))->e();
    fn_800E1D78(self, -1);
    *(char *)(self + 0x2ec) = 0;
    *(short *)(self + 0x2ee) = lbl_8055AA38;
    *(char *)(self + 0x2f0) = 1;
    *(int *)(self + 0x324) = 0;
    fn_8012BA98(self + 0x32c);
}
