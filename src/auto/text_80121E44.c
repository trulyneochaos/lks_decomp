// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800EBDF8(void*, unsigned char);
extern int lbl_80557770[2];
void fn_80121E44(void* object) {
    fn_800EBDF8(object, 0);
}

void fn_80121E4C(void) {
    int count = lbl_80557770[1];
    if (count > 0) {
        lbl_80557770[1] = count - 1;
    }
}

