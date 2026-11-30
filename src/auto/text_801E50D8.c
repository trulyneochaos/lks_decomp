// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80122A28(void *a, void *b, int c);
extern void fn_80122B48(void *v, void *a);
extern void fn_80115D24(void *p, void *v);
int fn_801E50D8(void *a, void *b)
{
    char *p = fn_80122A28(a, b, 0xd);
    char v[48];
    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    fn_80122B48(v, a);
    fn_80115D24(p, v);
    return 1;
}
