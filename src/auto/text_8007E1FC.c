// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804984AB[], lbl_80498491[];
extern char lbl_80554F24[4], lbl_805550B4[4];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void** fn_8007C260(void**, void*);
#pragma optimize_for_size on
void* fn_8007E1FC(char** self)
{
    char* entry;
    int offset;
    void* result;
    void* empty;
    void* handle;
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, lbl_80554F24, lbl_805550B4);
    }
    entry = *self;
    offset = *(int*)(entry + 0x5c);
    if (offset != 0) {
        result = *fn_8007C260(&handle, entry + offset);
    } else {
        result = *fn_8007C260(&empty, 0);
    }
    return result;
}
#pragma optimize_for_size reset
