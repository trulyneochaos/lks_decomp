// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8023ADC0(void *);
void fn_8023B670(void *);
void fn_8023AAA8(void *);
void fn_8023A934(void *self)
{
    *(short *)((char *)self + 0x24) = 6;
    *(short *)((char *)self + 0x38) = 17;
    fn_8023ADC0(self);
    fn_8023B670(self);
    fn_8023AAA8(self);
}
