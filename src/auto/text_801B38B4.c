// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B38B4(char *obj, int k, float a, float b) {
    switch (k) {
    case 7:
        k = (int)(obj + 0x14);
        break;
    case 8:
        k = (int)(obj + 0x48);
        break;
    case 9:
        *(float *)(obj + 0x30) = a;
        k = (int)(obj + 0x48);
        *(float *)(obj + 0x34) = b;
        break;
    }
    *(float *)(k + 0x1c) = a;
    *(float *)(k + 0x20) = b;
}
