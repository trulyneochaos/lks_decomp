// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x1c];
    int w[7];
} Buf;

typedef struct {
    Buf b;
} Holder;

typedef struct {
    Buf cur;
} Cur;

extern char lbl_80483B68[];
int fn_800A5774(const void *p);
void fn_800A5E18(int a, const void *b, void *c);
void fn_800A5FFC(void *dst, void *src);
int fn_800A60CC(void *p);
void fn_800A6064(void *dst, void *src);
int fn_802BC140(int a, int b, void *c, int d);
int fn_802BC008(int a, int b, void *c, int d)
{
    Buf tmp;
    Buf next;
    int i;

    if (b == 0)
        return 0;
    if (c == 0)
        return 0;
    if (!fn_800A5774(c))
        return 0;
    *(int *)((char *)&tmp + 0x18) = 0;
    fn_800A5E18((int)c, (const void *)(lbl_80483B68 + 4), &tmp);
    if (!fn_800A60CC(&tmp))
        return 0;
    while (1) {
        fn_802BC140(a, b, &tmp, d);
        fn_800A6064(&next, &tmp);
        tmp.w[0] = next.w[0];
        tmp.w[1] = next.w[1];
        tmp.w[2] = next.w[2];
        tmp.w[3] = next.w[3];
        tmp.w[4] = next.w[4];
        tmp.w[5] = next.w[5];
        tmp.w[6] = next.w[6];
        if (!fn_800A60CC(&tmp))
            break;
    }
    return 1;
}
