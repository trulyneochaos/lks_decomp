// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048B678[];
extern char lbl_80497333[];
extern char lbl_8049730C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_803108C8(int *self, float *x, float *y, float *z, float *w, float *a, float *b)
{
    char *base;

    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B678, 0x1e7, lbl_8048B678 + 0x35);
    if (self[0] != 0) {
        if (self[0] == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497333, 0x8f, lbl_8049730C);
        base = (char *)self[0];
        if (x != 0)
            *x = *(float *)(base + 0xdc);
        if (y != 0)
            *y = *(float *)(base + 0xe0);
        if (z != 0)
            *z = *(float *)(base + 0xe4);
        if (w != 0)
            *w = *(float *)(base + 0xe8);
        if (a != 0)
            *a = *(float *)(base + 0xec);
        if (b != 0)
            *b = *(float *)(base + 0xf0);
    }
}
