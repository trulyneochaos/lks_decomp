// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80467C08[];
extern char lbl_80555B18;
extern char lbl_805556B0;
extern void* __dynamic_cast(void*, int, void*, void*, int);
extern void fn_800E3418(void*, int, void*);
void fn_80154790(char *self, int arg) {
    void *r = __dynamic_cast(*(void **)(self + 0x8c), 0, &lbl_80555B18, &lbl_805556B0, 0);
    if (r != 0) {
        fn_800E3418(r, arg, lbl_80467C08);
    }
}
