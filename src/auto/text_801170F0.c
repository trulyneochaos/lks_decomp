// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x;
    float y;
    float z;
    float w;
} Vec;

extern void fn_802B96B8(void *dst, void *src);
extern void fn_801171C8(void *a, void *b, void *c, void *d, void *e);
void fn_801170F0(void *a, void *b, void *c, void *self, void *e, void *f)
{
    float tmp[3];
    float m[3];
    float out[3];

    *(int *)&m[0] = *(int *)((char *)f + 0x20);
    *(int *)&m[1] = *(int *)((char *)f + 0x24);
    *(int *)&m[2] = *(int *)((char *)f + 0x28);
    fn_802B96B8(tmp, self);
    out[0] = tmp[0] * 2.0f - m[0];
    out[1] = tmp[1] * 2.0f - m[1];
    out[2] = tmp[2] * 2.0f - m[2];
    fn_801171C8(a, b, c, e, out);
}
