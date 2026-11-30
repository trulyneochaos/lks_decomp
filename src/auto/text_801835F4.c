// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { char pad0[0x14]; Vec a; char pad1[0x8]; Vec b; float c; } Obj;

extern void fn_801815C4(Vec *out, Vec *in, float f);
void fn_801835F4(char *self, Vec *out)
{
    out->x = *(float *)(self + 0x14);
    out->y = *(float *)(self + 0x18);
    out->z = *(float *)(self + 0x1c);
    {
        Vec tmp = *(Vec *)(self + 0x2c);
        fn_801815C4(out, &tmp, *(float *)(self + 0x3c));
    }
}
