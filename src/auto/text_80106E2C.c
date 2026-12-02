// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055A1E8;
float fn_8020CBD0(unsigned char idx);
void fn_80106E2C(float *self, char *p)
{
    int v;
    unsigned char c;

    self[0] = lbl_8055A1E8;
    self[1] = lbl_8055A1E8;
    self[2] = lbl_8055A1E8;
    c = *(unsigned char *)p;
    if (c == 0 || c == 2) {
        v = *(signed char *)(*(int *)(p + 8) + 0x18);
    } else if (c == 3) {
        v = *(int *)(p + 0x1c);
    } else {
        v = 0;
    }
    self[1] += fn_8020CBD0(v);
}
