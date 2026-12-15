// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXCopy(void *, const void *);
int GetMtx__Q34nw4r3g3d6ScnObjCFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePQ34nw4r4math5MTX34(unsigned char *self, unsigned int index, const void *value) {
    if (value != 0 && index < 3) {
        PSMTXCopy(self + index * 0x30 + 0xc, value);
        return 1;
    }
    return 0;
}
