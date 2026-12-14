// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557B40;
extern void fn_8027A01C(void *, int, int);
void fn_8027A01C(void *p, int a, int b);
void fn_802BC6C0(char *self, int delta)
{
    char *p;
    char *q;
    unsigned int i;

    if (lbl_80557B40 == 0)
        return;
    if ((*(int *)(self + 0x558) -= delta) < 0)
        *(int *)(self + 0x558) = 0;
    if (*(int *)(self + 0x558) == 0) {
        p = self;
        q = self + 0x38;
        i = 0;
        do {
            if (*(unsigned int *)(p + 0x28) == 1 && *(void **)q != 0)
                fn_8027A01C(*(void **)q, 0, 0);
            ++i;
            p += 0x44;
            q += 0x44;
        } while (i < 0x14);
        self[0x554] = 0;
    }
}
