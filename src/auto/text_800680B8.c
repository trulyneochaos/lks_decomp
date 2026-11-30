#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S800680B8 {
    char pad0[0x80];
    unsigned int unk80;
    char pad1[0x1c];
    unsigned int unka0;
    char pad2[4];
    unsigned char unka8;
} S800680B8;

extern void *lbl_805575CC;
int fn_800A2254(void);
int fn_800A224C(char *self);
void fn_80068434(void *g, int b, int a, unsigned int f);
int fn_800680B8(unsigned char *self)
{
    int ok;
    int a;
    int b;
    void *g;

    if (self == 0) {
        return 0;
    }
    if (self[0xa8] == 0) {
        return 0;
    }
    g = lbl_805575CC;
    a = fn_800A2254();
    b = fn_800A224C((char *)self);
    fn_80068434(g, b, a, *(unsigned int *)(self + 0xa0));
    *(unsigned int *)(self + 0x80) = 4;
    ok = 1;
    return ok;
}
