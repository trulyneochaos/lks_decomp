typedef struct {
    int unk0;
    int unk4;
    int unk8;
} Unk800B9D94;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_800ED600(void);
int fn_800F1D5C(void *table, int *v);
int fn_800B9D94(int unused, int *b)
{
    void *r = fn_800ED600();
    int local[3];

    if (r == 0)
        return 0;
    local[0] = b[0];
    local[1] = b[1];
    local[2] = b[2];
    return fn_800F1D5C(r, local);
}
typedef struct { int x, y, z; } S3;
