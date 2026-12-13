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
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void *fn_801BC358(void *heap)
{
    char *p;
    char *keep = (char *)heap;
    unsigned int i;

    p = (char *)fn_800733DC(0x32c8, keep);
    if (p) {
        __construct_array(p, (void *)fn_8007BCC8, (void *)dtor_8007BE34, 0x138, 3);
        __construct_array(p + 0x3b4, (void *)fn_8007BCC8, (void *)dtor_8007BE34, 0x138, 0x20);
        p[0x32c4] = 0;
        p[0x32c0] = 0x3c;
        p[0x32c1] = 0xa0;
        p[0x32c2] = 0xfa;
        p[0x32c3] = 0xfa;
        i = 0;
        do {
            char *q = p + i * 0x138;
            void **vt = *(void ***)q;
            ((void (*)(void *))vt[3])(q);
            i++;
        } while (i < 3);
    } else {
        fn_8007347C(p, keep);
        fn_803C7660(0, 0, 0);
    }
    lbl_80557928 = p;
    return p;
}
