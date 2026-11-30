struct S80127F68 {
    char *vt;
    char pad0[8];
    unsigned char b0c;
    char pad1[3];
    char *vt2;
    char sub14[0x98];
    float fac;
    char pad2[4];
};
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049EEF4[];
extern const float lbl_8055A654;
extern void fn_80126508(void *p);
extern void fn_80126544(void *p);
extern void fn_8007C260(void *p, int v);
extern void fn_8012658C(void *p);
void *fn_80127F68(int *self)
{
    fn_80126508(self);
    self[4] = (int)(lbl_8049EEF4 + 0x30);
    self[0] = (int)lbl_8049EEF4;
    fn_80126544(self + 5);
    fn_8007C260(self + 0x2d, 0);
    *(char *)(self + 3) = 0x66;
    fn_8012658C(self + 5);
    *(float *)(self + 0x2b) = lbl_8055A654;
    return self;
}
