// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Item801CC67C Item801CC67C;
struct Item801CC67C
{
    char pad_0[0x16C];
    void *unk_16C;
    char pad_170[0x74];
};

void *fn_801CC67C(char *self, int id)
{
    char *p;
    int n;
    if (id == 0)
        return 0;
    p = self + 0x10;
    n = 0x48;
    do
    {
        if (*(int *)(p + 0x16C) == id)
            return self;
        p += 0x1E4;
    } while (--n);
    return 0;
}
