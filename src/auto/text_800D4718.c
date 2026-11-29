// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802B3068(void*, float);
void fn_800D4718(char* p) {
    char* o = *(char**)(p + 0x34);
    float d;
    if (o == 0) return;
    d = *(float*)(o + 0x10) - *(float*)(p + 0x2c);
    if (d < 0.0) d += 360.0f;
    fn_802B3068(o, d);
}
