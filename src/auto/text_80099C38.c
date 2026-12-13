// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804984DC[];
extern char lbl_804984BC[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80099C38(unsigned char *self, float *out)
{
    unsigned char *base;
    int idx;

    if (*(unsigned char **)(self + 0x40) != 0) {
        if (*(unsigned char **)(self + 0x44) == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
        }
        if (*(unsigned char **)(self + 0x44) != 0) {
            idx = *(int *)(*(unsigned char **)(self + 0x44) + 0x10);
        } else {
            idx = 0;
        }
        base = (unsigned char *)(idx * 0x30 + (unsigned int)*(unsigned char **)(self + 0x40));
        out[0] = *(float *)(base + 0xc);
        out[1] = *(float *)(base + 0x1c);
        out[2] = *(float *)(base + 0x2c);
    }
}
