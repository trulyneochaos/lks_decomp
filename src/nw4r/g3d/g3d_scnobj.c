#pragma push
// nw4r::g3d::ScnObj::CalcWorldMtx(const nw4r::math::MTX34*, unsigned long*)
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void CalcWorldMtx__Q34nw4r3g3d6ScnObjFPCQ34nw4r4math5MTX34PUl(char *self, int arg2, unsigned int *arg3)
{
    if (arg3 != 0 && (*arg3 & 1)) {
        *arg3 = *arg3 & ~1u;
        return;
    }
    if (arg2 != 0) {
        if ((*(unsigned int *)(self + 0xcc) & 0x80000000u) != 0) {
            PSMTXCopy(arg2, self + 0x3c);
        } else {
            PSMTXConcat(arg2, self + 0xc, self + 0x3c);
        }
    } else {
        PSMTXCopy(self + 0xc, self + 0x3c);
    }
    if ((*(unsigned int *)(self + 0xcc) & 0x10000000u) != 0) {
        Set__Q34nw4r4math4AABBFPCQ34nw4r4math4AABBPCQ34nw4r4math5MTX34(self + 0xb4, self + 0x9c, self + 0x3c);
    }
}
#pragma pop
#pragma push
// nw4r::g3d::ScnObj::CalcViewMtx(const nw4r::math::MTX34*)
/* (duplicate declaration removed when merging pieces) */
void CalcViewMtx__Q34nw4r3g3d6ScnObjFPCQ34nw4r4math5MTX34(char *p, int v)
{
    PSMTXConcat(v, p + 0x3c, p + 0x6c);
}
#pragma pop
