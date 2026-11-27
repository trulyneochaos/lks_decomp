// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_800AEE70(void);
extern void fn_800B3FB8(void* p, int id);
void fn_8012E2A4(void* p)
{
    fn_800B3FB8((void*)fn_800AEE70(), *(short*)((char*)p + 8));
}
