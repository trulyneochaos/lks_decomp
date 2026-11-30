// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80084044(char* p);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801CC77C(int base, int* out)
{
    char* p = (char*)(base + 0x8830);
    int i = 0;
    do {
        if (fn_80084044(p) == 0) {
            *out = i;
            return (int)p;
        }
        i++;
        p += 0x30;
    } while (i < 0x48);
    return 0;
}
