// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void* fn_8020CF34(void);
extern void* fn_8020DC08(void*, int);
extern void fn_8005FE94(int);
extern void* fn_80191278(void);
extern void fn_8016D184(void*, int, int);
void fn_802B7FF8(unsigned int self, int arg)
{
    int i;
    void* p;

    for (i = 0; ; i++) {
        p = fn_8020DC08(fn_8020CF34(), i);
        if (p == 0)
            break;
        if (*(short*)((char*)p + 0x8) > 0 && *(short*)((char*)p + 0x8) == self) {
            fn_8005FE94(0);
            fn_8016D184(fn_80191278(), *(int*)p, arg);
            break;
        }
    }
}
