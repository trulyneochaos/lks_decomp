// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803A67D8(void *, void *);
extern void fn_803A680C(void *, void *, void *);
void fn_802A67B0(char *self, void **pp, int unused, unsigned short *q) {
    float m[12];
    if (*(unsigned *)(self + 0x280) == q[3]) {
        fn_803A67D8(*pp, m);
        fn_803A680C(m, self + 0x288, m);
        fn_803A67D8(m, *pp);
    } else {
        q[3] = *(unsigned *)(self + 0x280);
    }
}
