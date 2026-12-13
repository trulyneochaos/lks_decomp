// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B0C0;
extern const float lbl_8055B0C4;
extern const float lbl_8055B0C8;
extern void fn_804518B8(float *, float, float, float);
extern void PSMTXMultVec(float *, void *, void *);
void fn_801815C4(void *self, void *b, float f)
{
    float v[3];
    fn_80059BA8(self, self);
    fn_804518B8(v, lbl_8055B0C0, lbl_8055B0C4 * -f, lbl_8055B0C8);
    PSMTXMultVec(v, self, self);
}
