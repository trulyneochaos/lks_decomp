// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* lbl_80557568;
extern int fn_8005631C(void*);
extern void fn_80050988(int, int, int, int);
void fn_8012E828(char* p, int v)
{
    int r;
    *(int*)(p + 0x160) = v;
    if (v != 0 && lbl_80557568 != 0 && (r = fn_8005631C(lbl_80557568)) != 0) {
        fn_80050988(r, 3, 0, 0);
    }
}
