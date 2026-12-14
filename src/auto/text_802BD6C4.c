// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma exceptions on
struct HeapBase { char pad[0x20]; };
struct Heap : HeapBase {
    virtual void v08();
    virtual void v0C();
    virtual void *alloc(int, int);
};
extern "C" {
extern char lbl_80483B88[];
extern void *lbl_80557B5C, *lbl_80557B60;
void OSReport(const char *, ...);
void *fn_800733DC(int, Heap *);
void fn_802BD76C(void *);
}

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" int fn_802BD6C4(Heap *heap)
{
    OSReport(lbl_80483B88 + 0x64, 0xaac);
    void *p = fn_800733DC(0xaac, heap);
    if (p) {
        try {
        } catch (...) {
        }
        fn_802BD76C(p);
    }
    lbl_80557B5C = p;
    if (!p)
        return 0;
    lbl_80557B60 = heap->alloc(0x4000, 0);
    return lbl_80557B60 != 0;
}
