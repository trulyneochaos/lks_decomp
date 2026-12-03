// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma scheduling off

extern float lbl_8055DB20;
extern float lbl_8055DB60;
extern float lbl_8055DB64;
extern char lbl_804859F3[];
int fn_80166CB8(void *self, int key);
float fn_8016C000(float x);
void fn_801650A0(void *obj, char *name, float a, float b);
void fn_802D139C(char *self)
{
    void *obj;
    float f;
    float g;
    float h;

    obj = (void *)fn_80166CB8(*(void **)(self + 0x78), 0xa);
    if (obj != 0) {
        f = lbl_8055DB60 * fn_8016C000(*(float *)(self + 0x280)) + lbl_8055DB20;
        h = fn_8016C000(*(float *)(self + 0x280));
        g = lbl_8055DB64 * h + *(float *)(self + 0x284);
        fn_801650A0(obj, lbl_804859F3 + 0xa, f, g);
        fn_801650A0(obj, lbl_804859F3 + 0x41, f, f);
    }
}
