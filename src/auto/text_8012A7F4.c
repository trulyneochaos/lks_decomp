// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj12A7F4 Obj12A7F4;

struct Obj12A7F4Vtbl {
    void *pad[4];
    int (*v4)(Obj12A7F4 *);
    void *pad2[8];
    int (*v13)(Obj12A7F4 *);
};

struct Obj12A7F4 {
    struct Obj12A7F4Vtbl *vtbl;
};

void fn_8012A7F4(Obj12A7F4 *self, float *out)
{
    if (self->vtbl->v4(self) != 0 && self->vtbl->v13(self) != 0 && *(int *)((char *)self + 0x50) != 0) {
        out[0] = *(float *)((char *)self + 0x60);
        out[1] = *(float *)((char *)self + 0x70);
        out[2] = *(float *)((char *)self + 0x80);
    } else {
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 0.0f;
    }
}
