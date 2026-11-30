// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_803E4220(void *);
extern void fn_80289EC4(void *);
extern void fn_8045BED0(const char *, int, const char *, ...);
extern char lbl_8047BA5C[];
void fn_8028243C(unsigned char *self)
{
    if (self[0x1d8] != 0) {
        int err = fn_803E4220(self + 0x14c);
        if (err != 0)
            fn_8045BED0(lbl_8047BA5C, 0xaa, lbl_8047BA5C + 0x19, err);
        self[0x1d8] = 0;
    }
    fn_80289EC4(self);
}
