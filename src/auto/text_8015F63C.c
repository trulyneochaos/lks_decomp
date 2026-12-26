// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80072078(void);
extern char *fn_80081A80(char *self);
extern char *fn_8028DFE0(char *self, unsigned int i);
extern void StopAllSound__Q34nw4r3snd11SoundPlayerFi(char *self, int v);
extern int fn_80056880(float *a, float *b);
extern unsigned char lbl_804D9398[];
void fn_8015F63C(int a, int b, int c, int d, int e, int f, float *pos)
{
    float scale;
    float r;
    int n;
    char *obj;

    fn_80072078();
    if (fn_80072078() != 0) {
        scale = 1.0f;
    } else {
        scale = 1.2f;
    }
    n = (int)(scale * (float)f + 0.5f);
    obj = *(char **)(lbl_804D9398 + 0x28) + b * 0x150;
    if (obj != 0) {
        if (fn_80081A80(obj)) {
            if (obj + 8 != 0) {
                fn_8028DFE0(obj + 8, (unsigned int)e);
                StopAllSound__Q34nw4r3snd11SoundPlayerFi(obj + 8, n);
            }
        }
    }
}
