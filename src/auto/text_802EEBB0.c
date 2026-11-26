// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802EEBB0(float x, float y, float z) {
    *(volatile float*)0xCC008000 = x;
    *(volatile float*)0xCC008000 = y;
    *(volatile float*)0xCC008000 = z;
}

void fn_802EEBC4(float s, float t) {
    *(volatile float*)0xCC008000 = s;
    *(volatile float*)0xCC008000 = t;
}
