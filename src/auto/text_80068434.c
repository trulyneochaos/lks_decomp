// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803C0028(void);
void fn_800AEE70(void);
void fn_800B2C6C(void);
void* fn_801B4544(void);
void fn_801B62FC(void*, int);
void fn_800B0008(void);
void fn_80066300(char*);
int fn_800F4290(int, int, int, int, void*);
void OSReport(const char*, ...);
extern char lbl_8045ECA2[];
extern char lbl_80497830[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80068434(char* self, int arg1, int arg2, int arg3)
{
    int r;
    if (arg1 == 0) {
        return 0;
    }
    fn_803C0028();
    fn_800AEE70();
    fn_800B2C6C();
    fn_801B62FC(fn_801B4544(), 0);
    fn_800AEE70();
    fn_800B0008();
    fn_80066300(self);
    r = fn_800F4290(*(int*)(self + 0x17fc), arg1, arg2, arg3, self + 0xa4);
    if (r == 0) {
        OSReport(lbl_8045ECA2 + 0xc8, lbl_80497830);
        return 0;
    }
    return 1;
}
