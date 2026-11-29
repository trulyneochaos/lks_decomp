// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_802C3E4C(void *);

void fn_802C4AD0(char *self)
{
    fn_802C3E4C(self + 0x4c);
    *(int *)(self + 0x48) = 2;
    *(unsigned char *)(self + 0x30) = 1;
}
