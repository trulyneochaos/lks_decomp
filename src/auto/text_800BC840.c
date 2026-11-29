// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80090740(int *self);
extern char lbl_8049AB4C[];
int *fn_800BC840(int *self)
{
    fn_80090740(self);
    self[8] = 0;
    self[0] = (int)lbl_8049AB4C;
    self[7] = 0;
    ((unsigned char *)self)[0x3c] = 0;
    ((unsigned char *)self)[0x3d] = 0;
    ((unsigned char *)self)[0x3e] = 0;
    return self;
}
