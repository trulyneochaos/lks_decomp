// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80166CB8(int, int);
void fn_8019DF58();
void fn_80212134(unsigned char* p, unsigned char v) {
    p[0x11f9] = v;
    p[0x11f8] = 1;
    fn_80166CB8(*(int*)(p + 4), 0x79);
    fn_8019DF58();
}
