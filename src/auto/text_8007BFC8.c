// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8007351C(void *, void *);
void fn_800863DC(void *, void *);
void fn_8007FE54(void *, void *);
void Destroy__Q34nw4r3g3d6G3dObjFv(void *);

typedef struct {
    void *vtbl;          /* 0x0 */
    void *unk_4;         /* 0x4 */
    void *unk_8;         /* 0x8 */
    char pad_0xc[0x74];
    void *list;          /* 0x80 */
    char pad_84[0x10];
    void *unk_94;        /* 0x94 */
    char pad_98[0x60];
    char unk_f8[0x20];
    char unk_118[0x20];
} Unk8007BFC8;

static inline void InlineVirtCall(void *obj, void *arg)
{
    void **vt = *(void ***)obj;
    ((void (*)(void *, void *))vt[3])(obj, arg);
}

void fn_8007BFC8(Unk8007BFC8 *self, void *heap)
{
    int i;
    char *sub;

    if (self->unk_94 != 0) {
        if (heap != 0)
            fn_8007351C(self->unk_94, heap);
        self->unk_94 = 0;
        for (i = 0; i < 6; i++)
            fn_800863DC((char *)self + 0x98 + i * 16, heap);
    }
    fn_8007FE54((char *)self + 0x80, heap);
    sub = (char *)self + 0xf8;
    (*(void (**)(char *, void *))(*(char **)sub + 0xc))(sub, heap);
    sub = (char *)self + 0x118;
    (*(void (**)(char *, void *))(*(char **)sub + 0xc))(sub, heap);
    sub = (char *)self + 0x8;
    if (*(void **)sub != 0) {
        Destroy__Q34nw4r3g3d6G3dObjFv(*(void **)sub);
        *(void **)sub = 0;
    }
    sub = (char *)self;
    (*(void (**)(char *))*(char **)sub)(sub);
}
