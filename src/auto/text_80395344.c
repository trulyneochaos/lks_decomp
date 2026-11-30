// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557028;
extern float lbl_8055EE94;
extern char lbl_804D8578[];
extern int fn_80166CB8(void *, void *);
extern void fn_80164D88(int, int, void *, float, int);
extern int fn_80079CF8(char *, int, int);
void fn_80395344(char *p) {
    int r = fn_80166CB8(*(void **)(p + 0x78), *(void **)(p + 0x68));
    if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        fn_80164D88(r, 1, lbl_80557028, lbl_8055EE94, 1);
        *(int *)(p + 0x10) = 1;
    }
}
