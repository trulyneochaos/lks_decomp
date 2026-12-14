// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8048B678[], lbl_80497333[], lbl_8049730C[];

typedef struct {
    char pad[0x70];
    unsigned flags;
    char pad2[0x80 - 0x74];
    float f[11];
} Obj;

typedef struct {
    int sel;
    float pad[3];
    float f[6];
} Out;

void fn_80310438(int *self, float *out)
{
    unsigned f;
    char *p;

    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B678, 0xf8, lbl_8048B678 + 0x35);
    if (out != 0 && self[0] != 0) {
        if (self[0] == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497333, 0x8f, lbl_8049730C);
        p = (char *)self[0];
        f = *(unsigned *)(self[0] + 0x70);
        if (f & 1) {
            *(int *)out = 0;
            out[1] = *(float *)(p + 0x80);
            out[2] = *(float *)(p + 0x84);
            out[3] = *(float *)(p + 0x88);
            out[4] = *(float *)(p + 0x8c);
            out[5] = *(float *)(p + 0x90);
            out[6] = *(float *)(p + 0x94);
        } else if (f & 2) {
            *(int *)out = 1;
            out[1] = *(float *)(p + 0x98);
            out[2] = *(float *)(p + 0x9c);
            out[3] = *(float *)(p + 0xa0);
        } else {
            *(int *)out = 2;
            out[4] = *(float *)(p + 0x8c);
            out[5] = *(float *)(p + 0x90);
            out[6] = *(float *)(p + 0x94);
            out[7] = *(float *)(p + 0xa4);
        }
    }
}
