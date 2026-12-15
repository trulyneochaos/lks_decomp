// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct G3DCameraMtx {
    char pad[0x74];
    float x;
    float y;
    float z;
};

extern char lbl_8048B678[];
extern char lbl_80497333[];
extern char lbl_8049730C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_803100F8(int *self, float *out)
{
    char *base;
    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B678, 0xa1, lbl_8048B678 + 0x35);
    if (out != 0 && self[0] != 0) {
        if (self[0] == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497333, 0x8f, lbl_8049730C);
        base = (char *)self[0];
        out[0] = *(float *)(base + 0x74);
        out[1] = *(float *)(base + 0x78);
        out[2] = *(float *)(base + 0x7c);
    }
}
