// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_802BEC88(void*);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802BF6A4(void* p)
{
    char* entry;
    unsigned int i;

    i = 0;
    entry = *(char**)p;
    while (i < *(unsigned int*)((char*)p + 4)) {
        fn_802BEC88(entry);
        i++;
        entry += 0xc;
    }
}
