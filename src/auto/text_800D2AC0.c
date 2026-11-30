// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern float lbl_80559AB8;
extern int fn_80072160(char*, float);
void fn_800D2AC0(char* self, float a, float b)
{
    unsigned int n = fn_80072160(lbl_804D846C, a);
    float d = (float)n;
    *(float*)(self + 0x50) = (lbl_80559AB8 * b - *(float*)(self + 0x4c)) / d;
}
