// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804E19F0[3];
extern void GXSetArray(int, int, int);
void SetViewPosNrmMtxArray__Q34nw4r3g3d8G3DStateFPCQ34nw4r4math5MTX34PCQ34nw4r4math5MTX33PCQ34nw4r4math5MTX34(int a, int b, int c) {
    lbl_804E19F0[0] = a;
    lbl_804E19F0[1] = b;
    lbl_804E19F0[2] = c;
    if (a != 0) {
        GXSetArray(0x15, a, 0x30);
    }
    if (lbl_804E19F0[1] != 0) {
        GXSetArray(0x16, lbl_804E19F0[1], 0x24);
    }
    if (lbl_804E19F0[2] != 0) {
        GXSetArray(0x17, lbl_804E19F0[2], 0x30);
    }
}
