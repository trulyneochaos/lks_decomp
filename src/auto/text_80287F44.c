// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055D040;

void fn_80287F44(char* state) {
    float zero = lbl_8055D040;
    volatile float origin[3];

    *(volatile unsigned char*)(state + 0x7C) = 1;
    origin[0] = zero;
    origin[1] = zero;
    origin[2] = zero;
    *(float*)(state + 0x70) = zero;
    *(float*)(state + 0x74) = zero;
    *(float*)(state + 0x78) = zero;
    *(float*)(state + 0x64) = zero;
    *(float*)(state + 0x68) = zero;
    *(float*)(state + 0x6C) = zero;
}
