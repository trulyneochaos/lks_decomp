// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_800AEE70(void);
extern void* fn_800B3CE4(void* manager, int id);
extern void fn_800F1BBC(void* object, unsigned int value);
void fn_80265638(char* p, int id)
{
    char* r = (char*)fn_800B3CE4(fn_800AEE70(), id);
    if (r != 0 && *(void**)(p + 0x668) != 0) {
        fn_800F1BBC(*(void**)(p + 0x668), *(unsigned int*)(r + 0x668));
    }
}
