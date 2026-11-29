// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimization_level 0
#pragma dont_inline on
static inline unsigned int AlignUp(unsigned int x, unsigned int a) {
    return (x + a - 1) & ~(a - 1);
}
#pragma pop

#pragma optimization_level 0
unsigned int fn_80167040(unsigned int x) {
    return AlignUp(x, 0x20);
}
