// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800728E4(void*, int, int, int);
void fn_8008AA40(void* self, int a, int b)
{
    *(int*)((char*)self + 0x40) = a;
    *(int*)((char*)self + 0x44) = b;
    fn_800728E4((char*)self + 0x48, a, b, 2);
}
