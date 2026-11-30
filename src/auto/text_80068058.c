#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8020A620(void);
extern void* fn_8020C058(void* p, int id);
extern int fn_8020C7FC(void* arg0, char* buf);
void fn_80068058(char* p, int id)
{
    void* t = fn_8020C058(fn_8020A620(), id);
    *(void**)(p + 0xa0) = t;
    fn_8020C7FC(t, p + 0x1c);
    *(int*)(p + 0x94) = 4;
    *(int*)(p + 0x90) = *(int*)(*(char**)(p + 0xa0) + 4);
    *(int*)(p + 0x80) = 1;
}
