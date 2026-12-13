// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void UpdateFrame__Q34nw4r3g3d7ScnRootFv(int);
void CalcVtx__Q34nw4r3g3d7ScnRootFv(int);
void CalcMaterial__Q34nw4r3g3d7ScnRootFv(int);
void fn_80064C34(int *p)
{
    if (*p != 0) {
        UpdateFrame__Q34nw4r3g3d7ScnRootFv(*p);
        CalcVtx__Q34nw4r3g3d7ScnRootFv(*p);
        CalcMaterial__Q34nw4r3g3d7ScnRootFv(*p);
    }
}
