// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern void UpdateParam__Q44nw4r3snd6detail10BasicSoundFv(char *self);
extern char *fn_802969C0(char *self, int index);
extern void fn_8029692C(char *self, unsigned int mask, float value);
extern float lbl_8055D130;
void fn_802972D4(char *self)
{
    float f31;
    char *p;
    int i;

    f31 = lbl_8055D130;
    UpdateParam__Q44nw4r3snd6detail10BasicSoundFv(self);
    p = self;
    for (i = 0; i < 8; i++) {
        if (fn_802969C0(self + 0x100, i) != 0) {
            int a = *(int *)(p + 0xE48);
            int b = *(int *)(p + 0xE44);
            float v;
            if (a >= b) {
                v = *(float *)(p + 0xE40);
            } else {
                float lo = *(float *)(p + 0xE3C);
                float hi = *(float *)(p + 0xE40);
                v = lo + (float)((double)a - f31) * (hi - lo) / (float)((double)b - f31);
            }
            fn_8029692C(self + 0x100, 1 << i, v);
        }
        p += 0x10;
    }
}
} // extern "C"
