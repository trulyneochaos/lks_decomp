// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8033FFE8(int *, int);
extern int fn_8033FF90(int *, int);
void fn_80340D64(int *self)
{
    int ids[] = {0x74, 0x75, 0x76, 0x77, 0x7d, 0x7e};
    unsigned int i;
    int *p = ids;

    for (i = 0; i < 6; i++, p++)
        fn_8033FFE8(self, *p);
    self[3] = 0x75;
    if (fn_8033FF90(self, 0x75))
        *(char *)&self[2] = 1;
}
