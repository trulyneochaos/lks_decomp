// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80483A98[];
typedef struct Pair {
    void *first;
    void *second;
} Pair;
void *fn_8012FDE8();
Pair fn_800F2DAC();
void GXInitTexObjWrapMode();
void fn_803C21AC();
void fn_802B9FE4(int *self)
{
    Pair a, b, c;
    void *context;

    self[0x94 / 4] = 1;
    self[0x98 / 4] = 3;
    context = fn_8012FDE8();
    a = fn_800F2DAC(context, lbl_80483A98 + 0x11);
    *(void **)(self + 1) = a.first;
    GXInitTexObjWrapMode(a.first, 1, 1);
    fn_803C21AC(*(void **)(self + 1), 2, 0);
    *(void **)(self + 5) = a.second;
    b = fn_800F2DAC(context, lbl_80483A98 + 0x2e);
    *(void **)(self + 2) = b.first;
    GXInitTexObjWrapMode(b.first, 1, 1);
    *(void **)(self + 6) = b.second;
    c = fn_800F2DAC(context, lbl_80483A98 + 0x38);
    *(void **)(self + 3) = c.first;
    self[7] = (int)c.second;
}

