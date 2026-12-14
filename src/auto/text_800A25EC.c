// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800728C0(char* p);
extern void fn_800728E4(char* p, int a, int b, int c);
void fn_800A25EC(char* self, int a, int b)
{
    fn_800728C0(self);
    *(int*)(self + 0x24) = 0;
    fn_800728E4(self, a, b, 2);
}
