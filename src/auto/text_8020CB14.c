// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8020A620(void);
extern void fn_8020C058(void* p, int id);
void fn_8020CB14(void* p)
{
    fn_8020C058((void*)fn_8020A620(), *(short*)((char*)p + 8));
}
