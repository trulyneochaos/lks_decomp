// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern const double lbl_80559BB0;
extern unsigned int fn_80072160(void *self, float v);
void fn_800D75EC(int, int, int, int, int, float, float, float);
void fn_800D74FC(int a, int b, int c, int d, int e, float f1, float f2, float f3)
{
    float v2 = (float)fn_80072160(lbl_804D846C, f2);
    float v1 = (float)fn_80072160(lbl_804D846C, f1);
    float v3 = (float)fn_80072160(lbl_804D846C, f3);
    fn_800D75EC(a, b, c, d, e, v3, v1, v2);
}
