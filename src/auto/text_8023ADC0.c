// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
#pragma optimize_for_size on
void fn_8023ADC0(void* p) {
    int i;
    short v = lbl_8055AA38;
    for (i = 0; i < 16; i++) {
        *(short*)((char*)p + i * 2) = v;
    }
    *(int*)((char*)p + 0x20) = 0;
}
