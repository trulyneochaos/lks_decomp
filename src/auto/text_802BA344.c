// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8012FDE8();
extern void GXInitTexObjWrapMode();
extern void fn_803C21AC();
extern char lbl_80483A98[];
typedef struct Pair {
    void *first;
    void *second;
} Pair;
extern Pair fn_800F2DAC(void *, char *);
void fn_802BA344(int *self)
{
    Pair a, b;
    void *context;

    self[0x94 / 4] = 1;
    self[0x98 / 4] = 2;
    context = (void *)fn_8012FDE8();
    a = fn_800F2DAC(context, lbl_80483A98 + 0x11);
    *(void **)(self + 1) = a.first;
    GXInitTexObjWrapMode(a.first, 1, 1);
    fn_803C21AC(*(void **)(self + 1), 2, 0);
    *(void **)(self + 5) = context;
    b = fn_800F2DAC(context, lbl_80483A98 + 0x24);
    *(void **)(self + 2) = b.first;
    GXInitTexObjWrapMode(b.first, 1, 1);
    self[0x98 / 4] = 8;
    *(void **)(self + 6) = b.second;
}
