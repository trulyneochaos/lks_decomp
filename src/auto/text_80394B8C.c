// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8033FF80(void *self);
extern const float lbl_8055EE80;
extern float *fn_8004CCE0(float *dst, float x, float y, float z);
extern void fn_8004BDB4(float *dst, const float *src);
void fn_80394B8C(void *self)
{
    float vec[3];

    fn_8033FF80(self);
    *(unsigned int *)((char *)self + 8) = 0;
    fn_8004BDB4((float *)((char *)self + 0xc),
                fn_8004CCE0(vec, lbl_8055EE80, lbl_8055EE80, lbl_8055EE80));
}
