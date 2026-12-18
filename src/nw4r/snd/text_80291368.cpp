// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char lbl_8047DB90[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
void fn_80291368(char *self, int v)
{
    if (v < 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047DB90, 0x1d1, lbl_8047DB90 + 0x14c);
    }
    *(int*)(self + 0x28) = v;
}
} // extern "C"
