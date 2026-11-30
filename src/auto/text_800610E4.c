// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803C5434(void*, void*, void*, int, int);
extern void fn_8007288C(void*);
extern void dtor_800728BC(void*);
extern void fn_8016369C(void*);
extern void fn_8038222C(void*);
void *fn_800610E4(void *p) {
    int *q;
    fn_803C5434(p, (void*)fn_8007288C, (void*)dtor_800728BC, 0x24, 2);
    fn_8007288C((char*)p + 0x48);
    q = (int*)p + 0x2b;
    fn_8016369C(q + 1);
    fn_8038222C(q + 0x32);
    *((char*)q + 0xec) = 0;
    return p;
}
extern void fn_8016369C(void*);
extern void fn_8038222C(void*);
static inline void sub_init(char *q) {
    fn_8016369C(q + 4);
    fn_8038222C(q + 0xc8);
    q[0xec] = 0;
}
