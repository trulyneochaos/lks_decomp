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
    char *s;
    char *p;

    s = lbl_805579B8;
    p = s + 0x24;
    if (*(unsigned char *)(p + 0x10) < 8) {
        *(int *)(p + 0x14 + (*(unsigned char *)(p + 0x10))++ * 4) =
            fn_80073314(fn_8007CAA0(b), (int *)lbl_805579B0);
    }
    return 1;
}
