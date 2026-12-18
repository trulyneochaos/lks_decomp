// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Vec3 { float x, y, z; };
extern "C" {
extern void PSMTXCopy(void *a, void *b);
void fn_8036E648(char *self, float a, float b, float *v, void *p)
{
    *(float *)(self + 0x9020) = v[0];
    *(float *)(self + 0x9024) = v[1];
    *(float *)(self + 0x9028) = v[2];
    PSMTXCopy(p, self + 0x902c);
    *(float *)(self + 0x9060) = a;
    *(float *)(self + 0x905c) = b;
}
}
