// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800DF65C(unsigned char* arg0, float arg1, unsigned short arg2, unsigned int arg3, float arg4) {
    *(float*)(arg0 + 0x20) = arg1;
    *(unsigned short*)(arg0 + 0x24) = arg2;
    *(unsigned int*)(arg0 + 0x3C) = arg3;
    *(float*)(arg0 + 0x40) = arg4;
}
