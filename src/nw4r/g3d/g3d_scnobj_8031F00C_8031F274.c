// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXCopy(int val, void *p);
extern void PSMTXIdentity(void *p);
int SetMtx__Q34nw4r3g3d6ScnObjFQ44nw4r3g3d6ScnObj13ScnObjMtxTypePCQ34nw4r4math5MTX34(char *self, unsigned int idx, int val)
{
    if (idx < 3) {
        if (val != 0) {
            if (idx == 0) {
                *(unsigned int *)(self + 0xcc) &= 0x7fffffff;
            }
            PSMTXCopy(val, self + idx * 0x30 + 0xc);
        } else {
            if (idx == 0) {
                *(unsigned int *)(self + 0xcc) |= 0x80000000;
            }
            PSMTXIdentity(self + idx * 0x30 + 0xc);
        }
        return 1;
    }
    return 0;
}
