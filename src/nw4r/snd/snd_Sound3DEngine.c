// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S_80288C70 { void *vt; float a, b, c, d; } S_80288C70;
extern char __vt__Q34nw4r3snd13Sound3DEngine[];
extern float lbl_8055D0B0, lbl_8055D0B4, lbl_8055D0B8, lbl_8055D0BC;
// nw4r::snd::Sound3DEngine::Sound3DEngine()
void __ct__Q34nw4r3snd13Sound3DEngineFv(void *obj) {
    float a = lbl_8055D0B0, b = lbl_8055D0B4, c = lbl_8055D0B8, d = lbl_8055D0BC;
    float *v = (float *)((char *)obj + 4);
    *(void **)obj = __vt__Q34nw4r3snd13Sound3DEngine;
    v[0] = a;
    v[1] = b;
    v[2] = c;
    v[3] = d;
}

