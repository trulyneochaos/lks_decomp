// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_8049F2FF[];
extern const char lbl_8049F2D8[];
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *format, ...);
unsigned int *fn_8012C574(unsigned int *self, unsigned int address)
{
    *self = address;
    if (address & 0x1f) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049F2FF, 0x25, lbl_8049F2D8);
    }
    return self;
}
