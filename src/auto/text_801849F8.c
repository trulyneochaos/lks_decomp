// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046DC1A[];
extern float lbl_8055B120;
extern float lbl_8055B124;
void strcpy(char *dst, const char *src);
float *fn_8004CCE0(float *p, float a, float b, float c);
void fn_8004BDB4(float *dst, const float *src);
void fn_8008D74C(unsigned int bit, int set, unsigned int *arr);
void fn_801849F8(char *self)
{
    float v[3];
    *(unsigned short *)(self + 0x14) = 0;
    strcpy(self + 2, lbl_8046DC1A);
    *(unsigned char *)(self + 0x17) = 0;
    *(unsigned char *)(self + 0x16) = 0;
    *(unsigned int *)(self + 0x18) = 0;
    fn_8004CCE0(v, lbl_8055B120, lbl_8055B120, lbl_8055B120);
    fn_8004BDB4((float *)(self + 0x1c), v);
    fn_8004CCE0(v, lbl_8055B120, lbl_8055B120, lbl_8055B120);
    fn_8004BDB4((float *)(self + 0x28), v);
    fn_8008D74C(2, 0, (unsigned int *)(self + 0x18));
    *(unsigned short *)(self + 0x34) = 0xffff;
    *(unsigned short *)(self + 0x36) = 0;
    *(float *)(self + 0x38) = lbl_8055B124;
}
