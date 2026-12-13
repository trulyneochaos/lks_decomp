// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int TPLGet(int, int);
extern void GXLoadTlut(int, int);
extern void GXLoadTexObj(int, int);
void fn_8006FC24(int self, int a)
{
    if (*(int *)(self + 0x28) != 0) {
        if (*(int *)(TPLGet(*(int *)(self + 0x28), 0) + 4) != 0) {
            GXLoadTlut(self + 0x4c, a);
            GXLoadTexObj(self + 0x2c, a);
        } else {
            GXLoadTexObj(self + 0x2c, a);
        }
    }
}
