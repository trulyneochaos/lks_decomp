// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef unsigned long long u64;
void fn_8045BE3C(const char* file, int line, const char* msg, ...);
unsigned int fn_8032CBEC(unsigned int* p, int offset);
u32 fn_803305B8(u32* self, void* value);
int fn_8032CC38(void* p)
{
    u32 handle = *(u32*)p;
    u32 result = 0;
    int guard = 1;

    if (handle != 0) {
        handle = fn_8032CBEC((u32*)handle, 0x10);
        fn_803305B8(&handle, &guard);
        result = (u32)fn_8032CBEC(&handle, 0) != 0;
    }
    return result;
}
