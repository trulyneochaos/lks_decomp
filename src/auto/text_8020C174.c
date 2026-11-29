// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void* fn_8020B658(void*, unsigned int);
extern void fn_8020C9F4(void*);
void fn_8020C174(char* p)
{
    unsigned int i;

    for (i = 0; i < *(unsigned int*)(p + 0x1c); i++) {
        fn_8020C9F4(fn_8020B658(p + 0x18, i));
    }
}
