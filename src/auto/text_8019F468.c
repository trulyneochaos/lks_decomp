// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80166698(void);
extern int fn_80166CB8(int);
extern int fn_8019E518(char*, unsigned int);
extern void fn_80164B68(void*, int);
extern void fn_8019F2F8(char*, void*, unsigned int);
#pragma use_lmw_stmw on
#pragma optimization_level 4
#pragma optimize_for_size on
void fn_8019F468(char* self)
{
    int mode;
    int res;

    if (*(unsigned int*)(self + 0xBCC) == 0x270F)
        return;
    if (fn_80166698() == 0)
        return;
    mode = fn_8019E518(self, *(unsigned int*)(self + 0xBCC));
    res = fn_80166CB8(fn_80166698());
    if (res != 0) {
        fn_80164B68((void*)res, 0);
    }
    if (*(int*)(self + 0xBD4) != 0) {
        fn_8019F2F8(self, self + 0xBD4, *(unsigned int*)(self + 0xBCC));
        *(int*)(self + 0xBCC) = 0x270F;
        *(int*)(self + 0xBD4) = 0;
        *(int*)(self + 0x385C) = 0;
    }
    if (mode != 0x270F && res == 0 && *(int*)(self + 0x3860) == 0x270F) {
        *(int*)(self + 0x385C) += 1;
        if (*(int*)(self + 0x385C) > 0x12C)
            (*(void (***)(char*, void*))(self + 0xB80))[5](self + 0xB80, (void*)*(int*)(self + 0xBD4));
    }
}
