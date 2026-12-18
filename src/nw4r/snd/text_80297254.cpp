// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern void fn_8027A8E8(void);
extern int fn_802969C0(int, int);
void fn_80297254(int param_1)
{
    int p;
    int i;
    fn_8027A8E8();
    p = param_1;
    for (i = 0; i < 8; i++) {
        if (fn_802969C0(param_1 + 0x100, i) != 0 && *(int *)(p + 0xe48) < *(int *)(p + 0xe44)) {
            *(int *)(p + 0xe48) = *(int *)(p + 0xe48) + 1;
        }
        p += 0x10;
    }
}
} // extern "C"
