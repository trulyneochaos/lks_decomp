// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_8016DDA4(void* a, float* out);
float fn_800524A8(float* a, float* b);
float PSVECSquareDistance(float* a, float* b);
void fn_8009FE9C(float* p, void* v);

int fn_8016DE08(void *self, float *src, float *out, float *dists, unsigned int count, int *outIdx)
{
    int i;
    unsigned int n;
    float *ent;
    float dist;
    float v[6];
    float dy;

    if (count < 1) {
        return 0;
    }
    dist = *(float *)0x0;
    n = 0;
    ent = out;
    i = 0;
    while (i < 0x24) {
        void *obj = *(void **)(*(char **)((char *)self + 0x30) + i * 4);
        if (obj != 0) {
            ((void (*)(void *, float *))(*(void ***)obj)[6])(obj, v);
            if (src == 0) {
                float t[2];
                t[0] = v[0];
                t[1] = v[1];
                dy = fn_800524A8(t, src);
            } else {
                dy = PSVECSquareDistance(v, src);
            }
            if (dy != dist) {
                fn_8009FE9C(ent, *(void **)(*(char **)((char *)self + 0x30) + i * 4));
                *ent = dy;
                if (outIdx != 0) {
                    outIdx[n] = i;
                }
                n++;
                ent += 2;
                if (count <= n) {
                    break;
                }
            }
        }
        i++;
    }
    return n;
}
