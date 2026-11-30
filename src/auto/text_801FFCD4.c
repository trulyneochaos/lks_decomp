// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct S801FFCD4 { int kind; int *next; };
extern char *fn_80122A28(void *, int, int);
extern int fn_80115474(void *);
int fn_801FFCD4(struct S801FFCD4 *p, int unused);

int fn_801FFCD4(struct S801FFCD4 *p, int unused)
{
    char *q = fn_80122A28(p, unused, 2);
    int v;
    int ok;
    if (q != 0)
        q -= 0xc;
    v = fn_80115474(q);
    ok = 0;
    if (p->kind == 3 && p->next != 0)
        ok = 1;
    if (ok && p->next[0] == 0)
        p->next[1] = v;
    return 1;
}
