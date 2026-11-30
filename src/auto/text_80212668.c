// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_805560B8;
extern void *fn_80166CB8(void *, int);
extern void fn_801649F8(void *, int);
extern void fn_801648D8(void *, int, int);
extern void fn_80164CD8(void *, int, float);
void fn_80212668(char *self, float f) {
    void *o = *(void **)(self + 4);
    if (o != 0 && (o = fn_80166CB8(o, 3)) != 0) {
        fn_801649F8(o, lbl_805560B8);
        fn_801648D8(o, 2, lbl_805560B8);
        fn_80164CD8(o, 2, f);
    }
}
