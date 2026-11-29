// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

short fn_8014CF6C(void *);
void *fn_8015371C();
char *fn_80153EB4(void *, int);
unsigned char fn_8005154C(void *p) {
    short s = fn_8014CF6C(*(void **)((char *)p + 0x10));
    return *(unsigned char *)(fn_80153EB4(fn_8015371C(), s) + 0x89);
}
