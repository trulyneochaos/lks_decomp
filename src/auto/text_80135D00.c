// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_80135F38(void *, void *);
extern "C" void *lbl_805577C0;

class Unk80135D00 {
public:
    int pad;
    void *operator new(unsigned long size, void *heap) { return fn_800733DC(size, heap); }
    Unk80135D00(void *heap) { fn_80135F38(this, heap); }
    ~Unk80135D00() {}
};

extern "C" void *fn_80135D00(void *heap)
{
    if (heap != 0) {
        lbl_805577C0 = new (heap) Unk80135D00(heap);
    }
    return lbl_805577C0;
}
