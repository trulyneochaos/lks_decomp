// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
void* fn_802C33DC(void* a, void* b, int c)
{
    int vb = (*(int (**)(void*))(*(char**)b + 0x30))(b);
    int va = (*(int (**)(void*))(*(char**)a + 0x30))(a);

    if (va == vb && (*(int (**)(void*, void*, int))(*(char**)a + 0x3c))(a, b, c) != 0)
        return (void*)1;
    return 0;
}
#pragma use_lmw_stmw reset
