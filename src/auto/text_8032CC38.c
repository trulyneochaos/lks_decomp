// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;
typedef unsigned long long u64;
void fn_8045BE3C(const char* file, int line, const char* msg, int expr);
unsigned int fn_8032CBEC(unsigned int* p, int offset);
void fn_803305B8(u32* self, int* value);
int fn_8032CC38(void* p)
{
    u32 handle = *(u32*)p;
    int guard;
    u32 result;

    if ((handle != 0) && (handle != 1)) {
        fn_8045BE3C("", 0x28, "", 0);
    }
    result = *(u32*)fn_8032CBEC((u32*)handle, 0x10);
    fn_803305B8(&result, &guard);
    return result != 0;
}
