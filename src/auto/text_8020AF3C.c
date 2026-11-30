// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007CAA0(int);
extern int fn_80073314(int, int *);
extern char *lbl_805579B8;
extern int lbl_805579B0;

#pragma optimize_for_size on

typedef struct {
    char pad[0x10];
    unsigned char count;
    char pad2[3];
    int arr[8];
} Sub;

int fn_8020AF3C(void *a, int b)
{
    unsigned int n;
    char *s;
    char *p;
    char *q;

    s = lbl_805579B8;
    p = s + 0x24;
    n = *(unsigned char *)(p + 0x10);
    if (n < 8) {
        *(unsigned char *)(p + 0x10) = n + 1;
        q = p;
        q += n * 4;
        *(int *)(q + 0x14) = fn_80073314(fn_8007CAA0(b), (int *)lbl_805579B0);
    }
    return 1;
}
