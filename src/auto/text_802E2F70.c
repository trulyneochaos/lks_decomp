// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802E2F70(char *p) {
    if ((unsigned char)p[8] != 3) {
        p[8] = 4;
        if (fn_80166CB8(*(void **)(p + 4), 0x3e) == 0) {
            fn_80168024(fn_80166698(), 0x3e);
        }
    }
}
