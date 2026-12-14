// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
typedef unsigned char u8;
extern void *fn_8007342C(unsigned size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(int, int, int);
extern void fn_800EA170(void *);
extern void *fn_800730CC(void *heap);
extern void *fn_8031F828(void *heap, int, int);
extern void fn_800EA070(void);
extern void fn_800EB768(void);
#pragma use_lmw_stmw on
extern int fn_800F5C8C(void *self, void *heap, unsigned int count)
{
    char *c;
    void *mem;
    int i;
    int idx;
    void *table;

    if (count < 1)
        return 0;
    mem = fn_8007342C(count * 0x198 + 0x10, heap);
    if (mem != 0)
        mem = __construct_new_array(mem, (void *)fn_800EA070, (void *)fn_800EB768, 0x198, count);
    fn_8007351C(mem, heap);
    fn_803C7660(0, 0, 0);
    *(void **)((char *)self + 8) = mem;
    if (mem == 0)
        return 0;
    *(int *)self = count;
    for (i = 0; i < *(int *)self; i++)
        fn_800EA170((char *)mem + i * 0x198);
    if (*(u8 *)((char *)self + 0x44)) {
        table = fn_8031F828(fn_800730CC(heap), 0, *(int *)self);
        *(void **)((char *)self + 0x40) = table;
        if (table == 0)
            return 0;
        idx = *(int *)((char *)table + 0xe4);
        if (idx != 0) {
            (*(void (**)(void *, int))(*(char **)table + 0x38))(table, idx - 1);
        }
    }
    return 1;
}
typedef unsigned char u8;

typedef struct {
    char pad0[0x40];
    void *table;
    u8 flag;
} F5C8C;

extern void *fn_8007342C(unsigned size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(int, int, int);
extern void fn_800EA170(void *);
extern void *fn_800730CC(void *heap);
extern void *fn_8031F828(void *heap, int, int);
extern void fn_800EA070(void);
extern void fn_800EB768(void);
