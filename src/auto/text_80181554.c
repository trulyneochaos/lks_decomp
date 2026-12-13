// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055B0C0;
extern const float lbl_8055B0C4;
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(float *mtx, float x, float y, float z);
extern void PSMTXMultVec(void *a, void *b, void *c);
extern void fn_8004BFF4(void *a, void *b, void *c);
void fn_80181554(void *param_1, void *param_2, float param_3) {
    float mtx[12];
    MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(mtx, lbl_8055B0C0, lbl_8055B0C4 * param_3, lbl_8055B0C0);
    PSMTXMultVec(mtx, param_1, param_1);
    fn_8004BFF4(param_1, param_1, param_2);
}
