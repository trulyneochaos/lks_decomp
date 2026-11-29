// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80156F28(void*);
extern char lbl_80498FE0[];
void* fn_8008FCA8(void** p) {
    fn_80156F28(p);
    p[1] = 0;
    p[0] = lbl_80498FE0;
    p[2] = 0;
    return p;
}
