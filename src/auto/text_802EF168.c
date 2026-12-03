// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055E234;
extern const float lbl_8055E238;

typedef struct {
    char pad00[4];
    int f04;
    char pad08[4];
    int f0c;
    int f10;
    int f14;
    char pad18[8];
    int f20;
    char pad24[4];
    int f28;
    float f2c;
    float f30;
    char pad34[8];
    int f3c;
    char pad40[4];
    int f44;
    char pad48[8];
    int f50;
    char pad54[4];
    int f58;
    char pad5c[8];
    int f64;
    char pad68[4];
    int f6c;
    char pad70[8];
    int f78;
    char pad7c[4];
    int f80;
    int f84;
    char pad88[8];
    int f90;
    char pad94[4];
    int f98;
    char pad9c[8];
    int fa4;
    char pada8[4];
    int fac;
    int fb0;
    char padb4[8];
    int fbc;
    char padc0[4];
    int fc4;
    unsigned char fc8;
    char padc9[3];
    int fcc;
    char padd0[4];
    float fd4;
    char padd8[4];
    int fdc;
} Obj_802EF174;



extern char lbl_804E1284[];
void *fn_802EF168(void)
{
    return lbl_804E1284;
}

void fn_802EF174(Obj_802EF174 *p) {
    p->f04 = 0;
    p->f0c = 0;
    p->f10 = 0;
    p->f14 = 0;
    p->fc8 = 0;
    p->fcc = 0;
    p->f20 = 0x80;
    p->f28 = 0;
    p->f2c = lbl_8055E234;
    p->f30 = lbl_8055E238;
    p->f3c = 0;
    p->f44 = 0;
    p->f50 = 0;
    p->f58 = 0;
    p->f64 = 0;
    p->f6c = 0;
    p->f78 = 0;
    p->f80 = 0;
    p->f84 = 0;
    p->fbc = 0;
    p->fc4 = 0;
    p->f90 = 0;
    p->f98 = 0;
    p->fa4 = 0;
    p->fac = 0;
    p->fb0 = 0;
    p->fd4 = lbl_8055E234;
    p->fdc = 0;
}

void fn_802EF1F8(int p) {
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x4) = 0;
}
