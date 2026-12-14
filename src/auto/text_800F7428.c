// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800F8ABC(int);
extern float lbl_80555798;
void fn_800F7428(unsigned char *self, int a, int b, int c, int d)
{
    unsigned int color;
    unsigned char *rgba = (unsigned char *)&color;
    fn_800F8ABC(1);
    color = 0;
    *(int *)(self + 0xd4) = 0;
    self[0x13f8] = 255;
    *(int *)(self + 4) = 0;
    *(int *)(self + 8) = 0;
    self[0x13fa] = 0;
    *(int *)(self + 12) = a;
    *(int *)(self + 16) = b;
    *(int *)(self + 20) = c;
    *(int *)(self + 24) = d;
    self[0x13fb] = 0;
    self[0x13fc] = rgba[0];
    self[0x13fd] = rgba[1];
    self[0x13fe] = rgba[2];
    self[0x13ff] = rgba[3];
    *(float *)(self + 0x1400) = lbl_80555798;
    *(float *)(self + 0x1404) = lbl_80555798;
    *(int *)(self + 0x1408) = 0;
}
