// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800FA760(void);
float fn_800F7DD4(void) {
    int value = fn_800FA760();
    if (value < 0) {
        return 0.0f;
    }
    return (float)value / 127.0f;
}
