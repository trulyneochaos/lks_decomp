// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007342C(void *);
extern void fn_800728C0(void *);
extern void fn_800728E4(void *, int, void *, int);
void fn_8021F1B4(char *p, void *a2, void *a3)
{
    *(int *)(p + 0x48) = fn_8007342C(a3);
    fn_800728C0(p + 0x20);
    fn_800728E4(p + 0x20, *(int *)(p + 0x48), a3, 1);
    *(void **)(p + 0x4c) = a3;
    *(int *)(p + 0x44) = 0;
}
