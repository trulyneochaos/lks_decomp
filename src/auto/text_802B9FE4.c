// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80483A98[];
typedef struct {
    void *a;
    void *b;
    void *c;
} Tmp;
void *fn_8012FDE8();
void *fn_800F2DAC();
void GXInitTexObjWrapMode();
void fn_803C21AC();
void fn_802B9FE4(unsigned char *self)
{
    void *p;
    void *q;
    void *r;
    int a, b, c;

    *(int *)(self + 0x94) = 1;
    *(int *)(self + 0x98) = 3;
    p = fn_8012FDE8();
    r = fn_800F2DAC(p, lbl_80483A98 + 0x11);
    *(void **)(self + 4) = r;
    GXInitTexObjWrapMode(r, 1, 1);
    fn_803C21AC(*(void **)(self + 4), 2, 0);
    *(int *)(self + 0x14) = b;
    q = fn_800F2DAC(p, lbl_80483A98 + 0x2e);
    *(void **)(self + 8) = q;
    GXInitTexObjWrapMode(q, 1, 1);
    *(int *)(self + 0x18) = a;
    c = 0x1103c;
    *(void **)(self + 0xc) = fn_800F2DAC(p, lbl_80483A98 + 0x38);
    *(int *)(self + 0x1c) = c;
    *(int *)(self + 0x1c) = c;
}

