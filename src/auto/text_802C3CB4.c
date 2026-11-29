// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
char *strcpy(char *, const char *);
extern int fn_802C3D00(int);
void fn_802C3CB4(char *p, const char *name, short value, int handle) {
    strcpy(p + 0x20, name);
    *(short *)(p + 0x40) = value;
    *(int *)(p + 0x48) = handle;
    *(int *)(p + 0x48) = fn_802C3D00(handle);
}
