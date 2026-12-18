// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
int fn_802940C0(void *p, int a, int b, int c);
void fn_80294000(void *p);
int fn_802971F4(char *self, int a, int b, int c)
{
    if (fn_802940C0(self + 0x100, c, a, b) == 0) {
        fn_80294000(self + 0x100);
        return 0;
    }
    return 1;
}
} // extern "C"
