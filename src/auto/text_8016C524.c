// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016C2D4(short*);
short* fn_8016C524(char* base, unsigned int idx) {
    short* p;
    if (idx >= 100) {
        return 0;
    }
    p = (short*)(base + 4) + idx;
    if (fn_8016C2D4(p) != 0) {
        return p;
    }
    return 0;
}
