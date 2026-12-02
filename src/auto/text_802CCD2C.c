// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_802CCBBC(void *) throw();
extern "C" void fn_8010C778(void *, void *);

class ListEntry {
public:
    void *operator new(unsigned long size, void *heap) { return fn_800733DC(size, heap); }
    void operator delete(void *, void *) {}
    ListEntry() { fn_802CCBBC(this); }

private:
    unsigned char data[0x10];
};

extern "C" void *fn_802CCD2C(void *self)
{
    void *object;
    void *heap = *(void **)((char *)self + 0x1c);
    if (!heap)
        return 0;
    object = fn_800733DC(0x10, heap);
    if (object) {
        try {
            object = (ListEntry *)object;
        } catch (...) {
        }
        fn_802CCBBC(object);
    }
    if (!object)
        return 0;
    fn_8010C778(self, object);
    return object;
}
#pragma use_lmw_stmw reset
