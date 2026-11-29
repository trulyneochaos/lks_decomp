// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
void fn_80104E34(void*);
void fn_80104E04(void*);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800FE19C(void* p)
{
    void** e = *(void***)((char*)p + 0x10);
    unsigned int i = 0;
    while (i < *(unsigned int*)((char*)p + 0xc)) {
        fn_80104E34(*e);
        fn_80104E04(*e);
        i++;
        e++;
    }
}
