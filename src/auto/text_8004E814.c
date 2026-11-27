// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef int (*Fn34)(void* p, int a, int b);
int fn_800E3418(void* p, int a, int b);
#pragma push
#pragma use_lmw_stmw on
int fn_8004E814(void* self, int a, int b)
{
    int r = 0;
    if ((*(Fn34)((char*)*(void**)self + 0x34))(self, a, b) != 0) {
        r = fn_800E3418(*(void**)((char*)self + 0x28c), a, b);
    }
    return r;
}
#pragma pop
