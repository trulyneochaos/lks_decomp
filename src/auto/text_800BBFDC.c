// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(int *);
extern int lbl_8049AB98[];
int *fn_800BBFDC(int *self)
{
    fn_80090740(self);
    self[8] = 0;
    self[0] = (int)lbl_8049AB98;
    self[7] = 0;
    self[9] = 0;
    ((unsigned short *)self)[0x14] = 0;
    ((unsigned char *)self)[0x38] = 0;
    ((unsigned char *)self)[0x39] = 0;
    ((unsigned char *)self)[0x3a] = 0;
    return self;
}
