// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); };
extern "C" void fn_80381D88(void *, int);

extern "C" void UnbindAnimationSelf__Q34nw4r3lyt4PaneFPQ34nw4r3lyt13AnimTransform(char *p, int a) {
    V *o = *(V **)(p + 0x28);
    if (o) o->v3();
    fn_80381D88(p + 0x1c, a);
}
