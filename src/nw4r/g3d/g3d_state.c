#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(int, void *);

void FifoSend__Q44nw4r3g3d8G3DState13IndTexMtxInfoCFv(unsigned int *p)
{
    if ((*p & 1) != 0) {
        GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(0, p + 1);
    }
    if ((*p & 2) != 0) {
        GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(3, p + 0xd);
    }
    if ((*p & 4) != 0) {
        GDSetIndTexMtx__Q34nw4r3g3d4fifoFUlRCQ34nw4r4math5MTX34(6, p + 0x19);
    }
}
