// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80342980(void* p, void* entry);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80343450(char* p, int arg)
{
    char* entry;
    unsigned int i;

    entry = *(char**)(p + 4);
    if (entry != 0) {
        *(int*)(p + 0x40) = arg;
        *(int*)(p + 0x44) = 0;
        i = 0;
        while (i < *(unsigned int*)(p + 8)) {
            fn_80342980(p, entry);
            i++;
            entry += 0x50;
        }
    }
}
