// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007C188(int);
extern void fn_80087C28(int, int, int *, int);
void fn_8007FC28(int self, char *entry)
{
    int value = fn_8007C188(self);
    fn_80087C28(self + 0xf8, *(int *)(entry + 0xc), &value, *(int *)(entry + 0x2c));
}
