#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_80242FC4(void);
extern void fn_80244170(void* a, unsigned long b, void* c);
extern void fn_80247D38(void* a, int b, int c);
extern void fn_80247B40(void* a, void* d);
void fn_80157B70(void* a, int unused, void* c, void* d)
{
    fn_80244170(a, fn_80242FC4(), c);
    fn_80247D38(a, 0, 0);
    fn_80247B40(a, d);
}
