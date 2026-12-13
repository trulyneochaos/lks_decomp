// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off

extern char lbl_8047C130[];
void Panic__Q24nw4r2dbFPCciPCce(char *file, int line, char *msg, ...);
void fn_80284D04(int self, int v)
{
    int ok = 0;

    if (v >= 0 && v <= 0x7f) {
        ok = 1;
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C130, 0x166, lbl_8047C130 + 0xc9, v, 0, 0x7f);
    }
    *(unsigned char *)(self + 0x105) = v;
}
