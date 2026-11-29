// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800F1E5C(char *, int, char *);
void fn_8021F2E0(char *self, int a, char *b)
{
    if (a == 0) {
        fn_800F1E5C(self + 4, *(int *)(b + 0x90), self + 0x20);
        *(int *)(self + 0x44) = 2;
    }
}
