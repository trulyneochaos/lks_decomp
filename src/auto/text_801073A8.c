// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8007342C(unsigned int, void *);
void fn_8007351C(void *, void *);
extern void *fn_8010936C(void *);
extern void *fn_80107460(void *);
extern void *__construct_new_array(void *, void *, void *, int, int);
extern void fn_803C7660(void *, void *, void *);
extern void fn_80109454(void *);
static void *constructArray(void *array)
{
    return __construct_new_array(array, (void *)fn_8010936C, (void *)fn_80107460, 0x320, 9);
}

#pragma cplusplus on
struct NoCtor {
    NoCtor() {}
    ~NoCtor() {}
};
extern "C" void *fn_8007342C(unsigned int, void *);
struct CtorObj {
    CtorObj();
    ~CtorObj();
    void *p;
};
void *fn_801073A8_post(void **self, void *heap, void *array);
void *fn_801073A8_post(void **self, void *heap, void *array)
{
    if (!array) {
        fn_8007351C(array, heap);
        fn_803C7660(0, 0, 0);
    }
    *self = array;
    return array;
}
extern "C" void *__end__catch(void *);
inline void *keepArr(void **p, void *a)
{
    *p = a;
    return a;
}
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma scheduling 750
extern "C" void fn_801073A8(void **self, void *heap)
{
    void *array = fn_8007342C(0x1c30, heap);
    if (array) {
        try {
            array = __construct_new_array(array, (void *)fn_8010936C, (void *)fn_80107460, 0x320, 9);
        } catch (...) {
        }
        if (!array) {
            fn_8007351C(array, heap);
            fn_803C7660(0, 0, 0);
        }
    }
    *self = keepArr(self, array);
    for (unsigned int i = 0; i < 9; i++) {
        fn_80109454((char *)self[0] + i * 0x320);
    }
}
