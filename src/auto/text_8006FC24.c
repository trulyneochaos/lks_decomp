// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8042C838(int, int);
extern void fn_803C2574(int, int);
extern void fn_803C24F8(int, int);
void fn_8006FC24(int self, int a)
{
    if (*(int *)(self + 0x28) != 0) {
        if (*(int *)(fn_8042C838(*(int *)(self + 0x28), 0) + 4) != 0) {
            fn_803C2574(self + 0x4c, a);
            fn_803C24F8(self + 0x2c, a);
        } else {
            fn_803C24F8(self + 0x2c, a);
        }
    }
}
