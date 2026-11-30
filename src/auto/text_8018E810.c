// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_800733DC(unsigned long, void *);
class Single {
public:
    int pad;
    int a;
    int b;
    void *operator new(unsigned long size, void *heap) { return fn_800733DC(size, heap); }
    Single() { a = 0; b = 0; }
};
extern Single *lbl_805578B0;
extern "C" Single *fn_8018E810(void *heap)
{
    lbl_805578B0 = new (heap) Single;
    lbl_805578B0->a = 0;
    lbl_805578B0->b = 0;
    return lbl_805578B0;
}
