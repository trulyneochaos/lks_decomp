// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    float a, b, c;
} Vec3;

extern void fn_8004CCE0(float *, float, float, float);
extern void fn_8012874C(char *, const void *, const void *, float);
extern const float lbl_8055A5E8;
extern const float lbl_8055A650;
extern const float lbl_8055A658;
extern const float lbl_8055A664;
void fn_801287A8(char *self)
{
    float a[3];
    float b[3];

    fn_8004CCE0(a, lbl_8055A5E8, lbl_8055A650, lbl_8055A5E8);
    fn_8004CCE0(b, lbl_8055A5E8, lbl_8055A658, lbl_8055A5E8);
    fn_8012874C(self, a, b, lbl_8055A664);
}
