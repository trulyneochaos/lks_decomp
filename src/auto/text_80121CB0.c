// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_800C484C(int*);
extern void fn_800C4878(void*);
void fn_80121CB0(char* object)
{
    char* state = *(char**)(object + 0x10);
    int* entry = *(int**)(state + 0x3bc);
    if (*entry == 1) {
        void* result = fn_800C484C(entry);
        if (result != 0) {
            fn_800C4878(result);
        }
    }
}
