// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8004BDB4(void* a, void* b);
void fn_800BEEDC(char* p, int a, int b, void* c, void* d)
{
    *(int*)(p + 0x24) = b;
    *(int*)(p + 0x20) = a;
    fn_8004BDB4(p + 0x28, c);
    fn_8004BDB4(p + 0x34, d);
}
