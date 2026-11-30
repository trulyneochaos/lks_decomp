typedef struct {
    float x, y, z;
} Vec3;

typedef struct {
    unsigned char pad_0x00[0x48];
    Vec3 out;
    Vec3 pos;
    Vec3 off;
} Thing;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80089904(float *v);
void fn_80059070(char *self, const float *src)
{
    float *pos = (float *)(self + 0x54);
    float *off = (float *)(self + 0x60);
    float *out = (float *)(self + 0x48);

    pos[0] = src[0];
    pos[1] = src[1];
    pos[2] = src[2];
    fn_80089904(pos);
    out[0] = pos[0] + off[0];
    out[1] = pos[1] + off[1];
    out[2] = pos[2] + off[2];
    fn_80089904(out);
}
