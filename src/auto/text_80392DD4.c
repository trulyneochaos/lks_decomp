// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802ED8F8(unsigned char *);
void fn_80346160(unsigned char *, int);
void fn_80392DD4(unsigned char *self) {
    *(signed char *)(self + 0xec6) = -1;
    self[0xec7] = 0;
    fn_802ED8F8(self + 0xecc);
    fn_80346160(self + 0xee4, 0);
}
