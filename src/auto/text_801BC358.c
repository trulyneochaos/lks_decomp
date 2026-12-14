// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800733DC(int size, void *heap);
extern void fn_8007347C(void *p, void *heap);
extern void __construct_array(void *p, void *ctor, void *dtor, int a, int b);
extern void fn_803C7660(int a, int b, int c);
extern void fn_8007BCC8(void);
extern void dtor_8007BE34(void);
extern void *lbl_80557928;
extern void fn_803C7660(int a, int b, int c);

typedef struct UnkEntry_s {
    void **vt;
    char pad[0x134];
} UnkEntry;

typedef struct UnkBlob_s {
    UnkEntry e[3];
    char pad1[0x18];
    unsigned char f32c0;
    unsigned char f32c1;
    unsigned char f32c2;
    unsigned char f32c3;
    unsigned char f32c4;
} UnkBlob;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_801BC358(void *heap)
{
    UnkEntry *e;
    UnkEntry *entry;
    UnkBlob *p;
    unsigned int i;

    p = (UnkBlob *)fn_800733DC(0x32c8, heap);
    if (p) {
        e = p->e;
        __construct_array(e, (void *)fn_8007BCC8, (void *)dtor_8007BE34, 0x138, 3);
        __construct_array(e + 3, (void *)fn_8007BCC8, (void *)dtor_8007BE34, 0x138, 0x20);
        p->f32c4 = 0;
        p->f32c0 = 0x3c;
        p->f32c1 = 0xa0;
        p->f32c2 = 0xfa;
        p->f32c3 = 0xfa;
        for (i = 0; i < 3; i++) {
            entry = &e[i];
            ((void (*)(UnkEntry *))entry->vt[3])(entry);
        }
    } else {
        fn_8007347C(p, heap);
        fn_803C7660(0, 0, 0);
    }
    lbl_80557928 = p;
    return p;
}
