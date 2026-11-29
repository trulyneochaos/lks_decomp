// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct G801CEFC0 { int a; float *p; };
extern struct G801CEFC0 lbl_8055797C;
void fn_801813B0();

int fn_801CEFC0(void *self)
{
    float v[3];
    float *p;
    fn_801813B0(self, v);
    p = lbl_8055797C.p;
    p[0x1b4 / 4] = v[0];
    p[0x1b8 / 4] = v[1];
    p[0x1bc / 4] = v[2];
    return 1;
}
