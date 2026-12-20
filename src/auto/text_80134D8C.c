// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifdef __MWERKS__
extern int fn_80139D90(void *);
extern int fn_800733DC(unsigned long, void *);
#endif
extern void *__alloca(unsigned int);
#ifdef __MWERKS__
extern void OSReport(const char *, ...);
extern int lbl_805577A8;
extern char lbl_80466F28[];
#endif
#pragma cplusplus on
extern "C" int fn_80139D90(void *);
extern "C" int fn_800733DC(unsigned long, void *);
extern "C" void OSReport(const char *, ...);
extern "C" int lbl_805577A8;
extern "C" char lbl_80466F28[];
extern "C" int fn_80134D8C(void *heap)
{
    void *volatile sp;
    int p;

    if (fn_80139D90(heap)) {
        p = fn_800733DC(1, heap);
        if (p != 0) {
            sp = __alloca(0);
        }
        lbl_805577A8 = p;
    }
    OSReport(lbl_80466F28, 0x93c);
    OSReport(lbl_80466F28 + 0x19, 0x100);
    return lbl_805577A8;
}
