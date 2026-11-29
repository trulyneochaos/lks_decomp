// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_803A1F28(void*);
extern void fn_803A2E04(void*);
extern void OSCancelThread(void*);
void fn_80239984(char* p)
{
    if (fn_803A1F28(p + 0x10) == 0) {
        fn_803A2E04(p + 0x10);
    }
    OSCancelThread(p + 0x10);
    *(int*)(p + 8) = 99;
}
