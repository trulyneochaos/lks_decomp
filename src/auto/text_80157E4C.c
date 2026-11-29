// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char* lbl_80557820;
void fn_80157FF0(void*);
void fn_80157E4C(void)
{
    char* p = lbl_80557820;
    char* e;
    unsigned int i;
    if (p != 0) {
        e = *(char**)(p + 0x130);
        for (i = 0; i < *(unsigned int*)(p + 0x12c); i++) {
            fn_80157FF0(e);
            e += 0xc4;
        }
    }
}
