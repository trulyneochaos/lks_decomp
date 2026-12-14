// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad[0x1b4]; int a[9]; } SndTable;

extern int fn_80052AA4(const int *);
extern char lbl_80557910[];
#define lbl_80557910 (lbl_80557910)
SndTable sndTable;
int fn_801B9C80(void *a, char *b)
{
    int *g = (int *)lbl_80557910;

    g[0x190 / 4] = fn_80052AA4((const int *)(b + 0));
    g[0x194 / 4] = fn_80052AA4((const int *)(b + 8));
    g[0x198 / 4] = fn_80052AA4((const int *)(b + 0x10));
    g[0x19c / 4] = fn_80052AA4((const int *)(b + 0x18));
    g[0x1a0 / 4] = fn_80052AA4((const int *)(b + 0x20));
    g[0x1a4 / 4] = fn_80052AA4((const int *)(b + 0x28));
    g[0x1a8 / 4] = fn_80052AA4((const int *)(b + 0x30));
    g[0x1ac / 4] = fn_80052AA4((const int *)(b + 0x38));
    g[0x1b0 / 4] = fn_80052AA4((const int *)(b + 0x40));
    return 1;
}
