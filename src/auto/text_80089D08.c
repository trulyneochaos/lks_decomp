// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80498D7C[];
extern const char lbl_80498D54[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void fn_80310564(void*, float, float, float, float);
void fn_80089D08(void* object, float y, float z)
{
    char* data = *(char**)((char*)object + 0x20);
    char* handle;

    if (data == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498D7C, 0x8c, lbl_80498D54);
    }
    handle = *(char**)((char*)object + 0x20);
    fn_80310564(&handle, *(float*)(data + 0xac), *(float*)(data + 0xb0), y, z);
}
