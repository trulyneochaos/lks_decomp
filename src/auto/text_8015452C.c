// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *strcpy(char *, const char *);
extern int fn_8007C0BC(int);
extern int fn_800E2810(int, int);
extern int fn_800E2FB4(int, unsigned, char *);
extern void fn_8015366C(void *, int, int);
int fn_8015452C(char *self, unsigned int idx, char *name)
{
    if (idx >= 2) return 0;
    strcpy(self + idx * 16 + 0x50, name);
    if (fn_8007C0BC(*(int *)(self + 0x8c)) != 0) {
        int h;
        if (idx <= 1 && (h = fn_800E2810(*(int *)(self + 0x8c), 0)) != 0) {
            return fn_800E2FB4(h, idx, name);
        }
        return 0;
    }
    fn_8015366C(self, 2, 1);
    return 1;
}
