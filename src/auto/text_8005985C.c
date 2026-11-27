// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80089D08(void* p);
void fn_8005985C(void* self)
{
    void* p = *(void**)((unsigned char*)self + 0x9c);

    if (p != 0) {
        fn_80089D08(p);
    }
}
