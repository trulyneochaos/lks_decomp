// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#ifdef __MWERKS__
extern void *fn_8007342C(unsigned int, void *);
extern int fn_80090AD4(void *, const char *);
extern const char lbl_80465680[];
#endif
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void *fn_8007342C(unsigned int, void *);
extern "C" int fn_80090AD4(void *, const char *);
extern "C" const char lbl_80465680[];
extern "C" void fn_800FBBC4(void **self, void *object, void *heap, unsigned int count)
{
    class Object {
    public:
        virtual void slot0() = 0;
        virtual void slot1() = 0;
        virtual void slot2() = 0;
        virtual void slot3() = 0;
        virtual void *getValue() = 0;
    };
    void *result;

    self[3] = fn_8007342C(count * 4, heap);
    self[4] = fn_8007342C(count, heap);
    if (self[3] != 0)
        self[2] = (void *)count;
    self[1] = object;
    result = ((Object *)object)->getValue();
    if (fn_80090AD4(result, lbl_80465680 + 0x15) == 0)
        self[0] = (void *)2;
    else
        self[0] = (void *)1;
}
