// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_800F6A00(void*, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801081E0(unsigned char** p, int v) {
    unsigned char* e = *p;
    unsigned int i = 0;
    do {
        if (e[0x21] == 0 && e[0x22] == 0) {
            fn_800F6A00(e + 0x100, v);
        }
        i++;
        e += 0x320;
    } while (i < 9);
}
