// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec80174344 {
    float x;
    float y;
    float z;
} Vec80174344;

#pragma global_optimizer off
extern const float lbl_8055AEE0;
extern const float lbl_8055AEF8;
extern char lbl_8046D158[];
extern void fn_8004CCE0(float*, float, float, float);
extern void fn_800DFB18(const char*, Vec80174344);
int fn_80174344(int a, int b)
{
    Vec80174344 v;

    if (b != 0) {
        return 0;
    }
    fn_8004CCE0((float*)&v, lbl_8055AEE0, lbl_8055AEF8, lbl_8055AEE0);
    fn_800DFB18(lbl_8046D158 + 0x95, v);
    return 1;
}
