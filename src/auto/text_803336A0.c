// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802F35B4(void *, void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80498256[];
extern const char lbl_8049822F[];
void *fn_803336A0(void **self, void *value)
{
    fn_802F35B4(value, *self, 0x80);
    if ((unsigned int)value & 0x1f) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498256, 0x17a, lbl_8049822F);
    }
    return value;
}
