// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804D846C[];
extern int fn_80072160(void *);

void fn_802A2238(void *self, int a)
{
    *(int *)((char *)self + 0x20) = a;
    *(int *)((char *)self + 0x24) = fn_80072160(lbl_804D846C);
}
