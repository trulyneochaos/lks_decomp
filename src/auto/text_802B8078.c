// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma use_lmw_stmw on
#pragma optimize_for_size on

// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8020CF34();
extern void* fn_8020DC08(int, int);
extern void fn_8005FE94(int);
extern int fn_80191278();
extern int fn_8016D254(int, int);
int fn_802B8078(unsigned int self)
{
    int i;
    void* p;

    for (i = 0; ; i++) {
        p = fn_8020DC08(fn_8020CF34(), i);
        if (p == 0)
            break;
        if (*(short*)((char*)p + 0x8) > 0 && *(short*)((char*)p + 0x8) == self) {
            fn_8005FE94(0);
            return fn_8016D254(fn_80191278(), *(int*)p);
        }
    }
    return 0;
}
