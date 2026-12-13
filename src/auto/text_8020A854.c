// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_8020C99C(void);
extern void fn_8020A904(void);

typedef struct {
    void *unk0;
    int count;
    void *array;
} Obj_8020A854;

extern void *fn_8007342C(int size);
extern void *__construct_new_array(void *dst, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *p, void *arg);
extern void fn_803C7660(int a, int b, int c);
void fn_8020A854(Obj_8020A854 *self, void *arg, int count)
{
    void *mem;
    void *arr;

    self->count = count;
    self->array = 0;
    if (count != 0) {
        arr = fn_8007342C(count * 0x2c + 0x10);
        if (arr != 0) {
            arr = __construct_new_array(arr, fn_8020C99C, fn_8020A904, 0x2c, count);
        }
        fn_8007351C(arr, arg);
        fn_803C7660(0, 0, 0);
        self->array = arr;
    }
}
