// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_804B1DC4[];
extern const char lbl_804B1D98[];
void fn_8038AF08(unsigned char *self, unsigned int index, const unsigned char *color)
{
    unsigned char *slot;
    if (index >= 2)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1DC4, 0x60, lbl_804B1D98);
    slot = self + index * 4;
    slot[0xdc] = color[0];
    slot[0xdd] = color[1];
    slot[0xde] = color[2];
    slot[0xdf] = color[3];
}
