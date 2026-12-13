// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;

typedef struct {
    void *unk0;
    int unk4;
    void *unk8;
} S802082E8;

typedef struct {
    void *sp;
    void *lr;
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
} S_jmp_buf;

#define TRY_START        { int __try_ = 1; if (setjmp(&__env_) == 0) {
#define TRY_END          } __try_ = 0; }

extern void *fn_80052AA4(int *);
extern void *fn_8007342C(u32 size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(void *, void *, void *);
extern void *fn_8020932C(void *);
extern void *fn_802083B0(void *);
extern char lbl_80557990;
extern S802082E8 *lbl_8055799C;
extern int lbl_80557994;
#pragma use_lmw_stmw on
void *fn_802082E8(S802082E8 *self, int *src)
{
    void *obj = 0;
    int n;

    n = (int)fn_80052AA4(src);
    lbl_8055799C->unk4 = (int)n;
    lbl_8055799C->unk8 = 0;
    if (n != 0) {
        obj = fn_8007342C(n * 0x1c + 0x10, &lbl_80557990);
        if (obj != 0) {
            obj = __construct_new_array(obj, (void *)fn_8020932C, (void *)fn_802083B0, 0x1c, n);
        }
        fn_8007351C(obj, &lbl_80557990);
        fn_803C7660(0, 0, 0);
        lbl_8055799C->unk8 = obj;
    }
    lbl_80557994 = 0;
    return (void *)1;
}
