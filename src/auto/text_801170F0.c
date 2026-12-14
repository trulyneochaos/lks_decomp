// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x;
    float y;
    float z;
    float w;
} Vec;

typedef struct {
    float x;
    float y;
    float z;
} V3;

extern void fn_802B96B8(void *dst, void *src);
extern void fn_801171C8(void *a, void *b, void *c, void *d, void *e);
void fn_801170F0(void *a, void *b, void *c, void *self, void *e, void *f)
{
    float tmp[3];
    float m[3];
    float out[3];
    int i;

    for (i = 0; i < 3; i++) {
        *(int *)&m[i] = *(int *)((char *)f + 0x20 + i * 4);
    }
    fn_802B96B8(tmp, self);
    for (i = 0; i < 3; i++) {
        out[i] = tmp[i] * 2.0f - m[i];
    }
    fn_801171C8(a, b, c, e, out);
}
