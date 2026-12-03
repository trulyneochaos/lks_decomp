// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055ABC8;
extern float lbl_8055ABCC;
extern float lbl_8055ABB0;
extern char *fn_80165EA8(void *, int);
extern void fn_80164260(void *, const void *);
extern void fn_8004CCE0(float *, float, float, float);
void fn_80165BF0(float *out, void *self, int arg)
{
    float matrix[3][4];
    float x, y, z;
    fn_80164260(matrix, fn_80165EA8(self, arg));
    x = matrix[0][3];
    y = matrix[1][3];
    z = matrix[2][3];
    if (x < lbl_8055ABC8 || lbl_8055ABCC < x)
        x = lbl_8055ABB0;
    if (y < lbl_8055ABC8 || lbl_8055ABCC < y)
        y = lbl_8055ABB0;
    if (z < lbl_8055ABC8 || lbl_8055ABCC < z)
        z = lbl_8055ABB0;
    fn_8004CCE0(out, x, y, z);
}
