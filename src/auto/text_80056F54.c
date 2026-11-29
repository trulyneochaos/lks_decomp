// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_8005631C(void *manager, int id);
int fn_8014DBD8(void *object, int a, int b);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80056F54(void *manager, int id, int a, int b)
{
    void *object = fn_8005631C(manager, id);
    if (object != 0 && *(void **)((char *)object + 0x10) != 0)
        return fn_8014DBD8(*(void **)((char *)object + 0x10), a, b);
    return 0;
}
