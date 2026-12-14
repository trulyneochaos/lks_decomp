// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;

typedef struct Vec {
    float x;
    float y;
    float z;
} Vec;

typedef struct {
    Vec a;        /* 0x00 */
    Vec b;        /* 0x0c */
    Vec c;        /* 0x18 */
    Vec d;        /* 0x24 */
    Vec e;        /* 0x30 */
    Vec f;        /* 0x3c */
    u8  pad48[0x1c];
    Vec g;        /* 0x58 */
} Inner;

typedef struct {
    u8 pad0[0x2d0];
    int id;       /* 0x2d0 */
    u8 pad2[0x54];
    Inner in;     /* 0x328 */
} Outer;

int fn_800A3234();
int fn_800FC3CC(Outer *self, int a, int b, Inner *p)
{
    if (self->id == -1) {
        return 0;
    }
    if (!fn_800A3234(self->id, a, b, &p->a, &p->b, &p->g)) {
        return 0;
    }
    p->c = p->a;
    p->d = p->a;
    p->e = p->a;
    p->f = p->b;
    p->g = p->b;
    return 1;
}
