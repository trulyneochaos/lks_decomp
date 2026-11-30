// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046FD57[];
void OSReport(const char*, ...);
int fn_800731B4(void*);
int fn_80073194(void*);
void fn_8023E494(void);
void fn_80242C20(void);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8019DDA4(char* self) {
    int a = fn_800731B4(self + 0xb80);
    int b = fn_80073194(self + 0xb80);
    OSReport(lbl_8046FD57 + 0x1f4, b, a, 0x3868);
    fn_8023E494();
    fn_80242C20();
}
#pragma pop
