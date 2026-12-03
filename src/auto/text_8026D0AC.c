// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct S8026D0AC { int kind; int *next; };
extern char *fn_80122A28(void *, int, int);

int fn_8026D0AC(struct S8026D0AC *self, int a)
{
    char *p = fn_80122A28(self, a, 2);
    int v;
    int ok;

    if (p != 0)
        p -= 0xc;
    if (p == 0)
        return 0;
    v = *(unsigned char *)(p + 0x3d8);
    ok = 0;
    if (self->kind == 3 && self->next != 0)
        ok = 1;
    if (ok && self->next[0] == 0)
        self->next[1] = v;
    return 1;
}
