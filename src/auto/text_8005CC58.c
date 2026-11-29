// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803A3254(long long);
#pragma optimize_for_size on
void fn_8005CC58(void) {
    unsigned int clock = *(unsigned int *)0x800000f8;
    fn_803A3254((long long)((clock >> 2) / 125000U) * 10 / 8);
}
