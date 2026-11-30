// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800728C0(char* p);
extern void fn_800728E4(char* p, int a, int b, int c);
void fn_802093C4(char* self, int a, int b)
{
    fn_800728C0(self + 4);
    fn_800728E4(self + 4, a, b, 1);
}
