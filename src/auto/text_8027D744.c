// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803A82A4(void *);
extern void fn_80289EC4(void *);
void fn_8027D744(unsigned char *self) {
    if (self[0x188] != 0) {
        fn_803A82A4(self + 0x14c);
        self[0x188] = 0;
    }
    fn_80289EC4(self);
}
