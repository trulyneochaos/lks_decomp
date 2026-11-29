// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801663AC(void);
extern float fn_80163E10(void *p);
float fn_801659F0(char *p, int i) {
    if (fn_801663AC() != 0) {
        return fn_80163E10(*(void **)(p + i * 4 + 0x18));
    }
    return 0.0f;
}
