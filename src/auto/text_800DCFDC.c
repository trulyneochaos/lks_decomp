// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char *strcpy(char *, const char *);
void fn_800DCFDC(char *self, short id, const char *name, int a, int b, unsigned char flags)
{
    strcpy(self + 0x20, name);
    *(short *)(self + 0x28) = id;
    *(int *)(self + 0x3c) = a;
    *(int *)(self + 0x40) = b;
    self[0x4d] = flags;
    self[0x18] = 1;
}
