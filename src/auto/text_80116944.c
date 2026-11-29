// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8007F63C(void*);
void fn_80116944(void* object) {
    unsigned char* bytes = object;
    void* handle = *(void**)(bytes + 0x540);

    if (handle != 0) {
        fn_8007F63C(handle);
    }
    bytes[0x733] = 0;
}
