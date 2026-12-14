// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80483A98[];
typedef struct Pair {
    void *first;
    void *second;
} Pair;
extern void *fn_8012FDE8();
extern Pair fn_800F2DAC(void *, char *);
extern void GXInitTexObjWrapMode();
extern void fn_803C21AC();

void fn_802BA184(int *self)
{
    Pair a, b;
    void *context;

    self[0x94 / 4] = 1;
    self[0x98 / 4] = 2;
    context = fn_8012FDE8();
    b = fn_800F2DAC(context, lbl_80483A98 + 0x11);
    *(void **)(self + 1) = b.first;
    GXInitTexObjWrapMode(b.first, 1, 1);
    fn_803C21AC(*(void **)(self + 1), 2, 0);
    *(void **)(self + 5) = b.second;
    a = fn_800F2DAC(context, lbl_80483A98 + 0x24);
    *(void **)(self + 2) = a.first;
    GXInitTexObjWrapMode(a.first, 1, 1);
    *(void **)(self + 6) = a.second;
    self[0x98 / 4] = 5;
}
