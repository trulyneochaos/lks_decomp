// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80100ED8(void* e, void* arg);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800FDDB8(void* p, void* arg)
{
    unsigned int n = *(unsigned int*)((char*)p + 8);
    char* e = *(char**)((char*)p + 4);
    unsigned int i;

    for (i = 0; i < n; i++, e += 0xa54) {
        fn_80100ED8(e, arg);
    }
}
