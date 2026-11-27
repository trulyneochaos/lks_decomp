// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" int fn_800E3418(void* p, int a, int b);

typedef int (*FnPtr34)(void* p, int a, int b);

typedef struct {
    int pad[13];
    FnPtr34 slot34;
} Vtbl34;

int fn_8004E814(void* self, int a, int b)
{
    int r = 0;
    if (((Vtbl34*)*(void**)self)->slot34(self, a, b) != 0) {
        r = fn_800E3418(*(void**)((char*)self + 0x28c), a, b);
    }
    return r;
}
