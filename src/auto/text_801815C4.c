// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B0C0;
extern const float lbl_8055B0C4;
extern const float lbl_8055B0C8;
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(float *, float, float, float);
extern void PSMTXMultVec(float *, void *, void *);
void fn_801815C4(void *self, void *b, float f)
{
    float v[3];
    fn_80059BA8(self, self);
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(v, lbl_8055B0C0, lbl_8055B0C4 * -f, lbl_8055B0C8);
    PSMTXMultVec(v, self, self);
}
