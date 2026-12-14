// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_802AF00C(void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern void *lbl_80557B38;
extern int lbl_80557B30;
extern int lbl_80557B34;

struct AFObject {
    char data[0x13c0];
    static void *operator new(unsigned long size, void *heap) { return fn_800733DC(size, heap); }
    static void operator delete(void *p, void *heap) { fn_8007347C(p, heap); }
    AFObject() { fn_802AF00C(this); }
};
#pragma cplusplus on
extern "C" void fn_802AF310(void *arg)
{
    if (arg != 0) {
        void *p = fn_800733DC(0x13c0, arg);
        if (p != 0) {
            try {
                fn_802AF00C(p);
            } catch (...) {
                fn_8007347C(p, arg);
                fn_803C7660(0, 0, 0);
            }
        }
        lbl_80557B38 = p;
        lbl_80557B30 = 0;
        lbl_80557B34 = 0;
    } else {
        lbl_80557B38 = 0;
    }
}
