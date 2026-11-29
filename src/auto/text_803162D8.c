// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AEA70[];
void *dtor_803162D8(void *p) {
    if (p != 0) {
        *(void **)p = lbl_804AEA70;
        fn_803DF160(*(void **)((char *)p + 8), p);
    }
    return p;
}
