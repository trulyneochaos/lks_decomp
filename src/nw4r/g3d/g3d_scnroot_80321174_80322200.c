// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Obj80322200;

typedef struct VTable80322200 {
    char pad[0x28];
    float (*slot28)(struct Obj80322200 *);
} VTable80322200;

typedef struct Obj80322200 {
    VTable80322200 *vtbl;
    char pad[0xd0 - 4];
    unsigned char field_d0;
} Obj80322200;

int fn_80322200(Obj80322200 *a, Obj80322200 *b)
{
    int av = a->field_d0;
    int bv = b->field_d0;

    if (av == bv) {
        float fb = b->vtbl->slot28(b);
        float fa = a->vtbl->slot28(a);
        return fa < fb;
    }
    return av < bv;
}
