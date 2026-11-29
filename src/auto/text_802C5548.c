// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void*);
extern unsigned char lbl_804AC520[];
void *fn_802C5548(void **p) {
    fn_80090740(p);
    p[10] = 0;
    p[0] = lbl_804AC520;
    return p;
}
