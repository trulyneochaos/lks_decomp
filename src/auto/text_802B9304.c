// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(int);
extern int fn_80166698(void);
extern void fn_80168024(int, int);
void fn_802B9304(char *p, int v) {
    *(int *)(p + 8) = v;
    *(unsigned char *)(p + 0xc) = 1;
    if (fn_80166CB8(*(int *)(p + 4)) == 0) {
        fn_80168024(fn_80166698(), *(int *)(p + 8));
    }
}
