// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8009FE58(void);
void dtor_800566D4(void);
void __construct_array(void *, void *, void *, int, int);
unsigned short *fn_800BD624(unsigned short *self)
{
    self[0] = 0;
    __construct_array(self + 2, fn_8009FE58, dtor_800566D4, 8, 0xc4);
    return self;
}
