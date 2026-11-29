// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk802AFF3C {
    char pad[0x78];
    float f78, f7C, f80, f84;
    int i88;
    float f8C, f90, f94, f98, f9C, fA0;
    char padA4[8];
    int iAC;
} Unk802AFF3C;

void fn_802AFF3C(Unk802AFF3C *o, float a, float b, float c, float d, int e, float f, float g, float h, float i, float j, int k) {
    o->f78 = a;
    o->f7C = b;
    o->f80 = c;
    o->f84 = d;
    o->i88 = e;
    o->f8C = f;
    o->f90 = g;
    o->f94 = h;
    o->f9C = i;
    o->fA0 = j;
    o->iAC = k;
}
