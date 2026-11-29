// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80228120(int* out, char* s, int i) {
    if (i < *(unsigned short*)(s + 2) && i >= 0) {
        int base = *(int*)(s + 0xc);
        out[0] = (int)s;
        out[1] = base + i * 12;
        return;
    }
    out[0] = (int)s;
    out[1] = 0;
}
