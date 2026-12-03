// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80122A28(void *, void *, int);
extern void fn_80123604(void *, void *);
extern void fn_80261B48(void *, void *);
int fn_8026CA74(void *a, void *b)
{
    char *p = fn_80122A28(a, b, 4);
    int value[3];
    int copy[3];

    if (p != 0) {
        p -= 0xc;
    }
    if (p == 0) {
        return 0;
    }
    fn_80123604(value, a);
    copy[0] = value[0];
    copy[1] = value[1];
    copy[2] = value[2];
    fn_80261B48(p, copy);
    return 1;
}
