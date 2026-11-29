// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_80059AB4(void);
extern char* fn_8019E5D0(char*);
extern int fn_8008FE10(void*, int);
int fn_8019E57C(void* unused, int param_2) {
    if (fn_8008FE10(fn_8019E5D0(fn_80059AB4()), 0x91) != 0 && param_2 != 0x4f) {
        return 0;
    }
    return 1;
}
