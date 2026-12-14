// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;

typedef struct {
    int unk0;
    int unk4;
    int count;
    void *unk8;
} S8020B12C;

extern int fn_80052AA4(const int *entry);
extern void *fn_8007342C(u32 size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(void *, void *, void *);
extern void *fn_8020B200(void *);
extern void *fn_8020B218(void *);
extern void *lbl_805579B0;
extern unsigned short lbl_805579B4;
extern S8020B12C lbl_804DF54C;

int fn_8020B12C(int *entry)
{
    int count = fn_80052AA4(entry);
    void *heap = lbl_805579B0;
    void *mem;

    lbl_804DF54C.count = count;
    lbl_804DF54C.unk8 = 0;
    if (count != 0) {
        int size = count * 0x18;
        mem = fn_8007342C(size + 0x10, heap);
        if (mem != 0) {
            mem = __construct_new_array(mem, fn_8020B200, fn_8020B218, 0x18, count);
        }
        fn_8007351C(mem, heap);
        fn_803C7660(0, 0, 0);
        lbl_804DF54C.unk8 = mem;
    }
    lbl_805579B4 = 0;
    return 1;
}
