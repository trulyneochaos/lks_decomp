// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80317D24(void *);
extern void fn_803349F8(void **, unsigned char, int, unsigned char);
extern void fn_80333270(void **, int);
void fn_801168F0(void *unused, void *p, const unsigned char *args) {
    void *handle = fn_80317D24(p);
    fn_803349F8(&handle, args[0], *(const int *)(args + 4), args[8]);
    fn_80333270(&handle, 0);
}
