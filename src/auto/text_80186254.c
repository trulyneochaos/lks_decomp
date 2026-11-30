// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short* fn_80185AB4(int a, int b);
extern int fn_8005FE94(int x);
extern void fn_80181F88(char* obj, int index, void* buf);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80186254(int a, int b, void* buf)
{
    short* p = fn_80185AB4(a, b);
    if (p == 0) {
        return 0;
    }
    fn_80181F88((char*)fn_8005FE94(0) + 0x32030, *p, buf);
    return 1;
}
