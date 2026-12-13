// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void *fn_8007342C(unsigned int);
extern "C" void fn_8007351C(void *, void *) throw();
extern "C" void fn_801B92A8(void *);
extern "C" void fn_801BA1C8(void *);
extern "C" void *__construct_new_array(void *, void (*)(void *), void (*)(void *), unsigned int, unsigned int);
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void fn_803C7660(void *, void *, void *);
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma scheduling 750
extern "C" void fn_801BA120(void **self, void *heap, int count)
{
    void *array = fn_8007342C(count * 0x1c8 + 0x10);
    if (array) {
        try {
            array = __construct_new_array(array, fn_801B92A8, fn_801BA1C8, 0x1c8, count);
        } catch (...) {
            fn_8007351C(array, heap);
            fn_803C7660(0, 0, 0);
        }
    }
    self[5] = array;
    if (array)
        ((int *)self)[6] = count;
}
