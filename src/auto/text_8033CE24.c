// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801BD220(void *);
extern void fn_8007288C(void *);
void *fn_8033CE24(int *p) {
    fn_801BD220(p);
    fn_8007288C((char *)p + 0x1c);
    p[0x11] = 0;
    p[0x10] = 0;
    p[0x12] = 0;
    p[0x13] = -1;
    return p;
}
