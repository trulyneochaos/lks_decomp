// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma cplusplus on
inline void operator delete(void *, void *) {}
#pragma cplusplus on
extern "C" void *fn_800733DC(unsigned, void *);
extern "C" void fn_8023CC10(void *);
inline void *operator new(unsigned long size, void *heap) { return fn_800733DC(size, heap); }
struct Unk8023D3FC {
    char data[60];
    Unk8023D3FC() { fn_8023CC10(this); }
};
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
extern "C" void *lbl_80557A6C, *lbl_80557A70;
extern "C" char lbl_804775C0[];
extern "C" void OSReport(const char *, ...);
extern "C" void *fn_8007CAA0(void *);
extern "C" void *fn_80073314(void *, void *);
extern "C" int fn_80052AA4(void *);
extern "C" float fn_80052B98(void *);
extern "C" void fn_8023CF28(void *, void *);
#pragma optimize_for_size on
extern "C" int fn_8023D3FC(void *, int *args) {
    char *p = (char *)new(lbl_80557A6C) Unk8023D3FC;
    if (!p) {
        OSReport(lbl_804775C0+199);
        return 0;
    }
    *(void **)(p+12) = fn_80073314(fn_8007CAA0(args),lbl_80557A6C);
    if (args[2]==2) *(float *)(p+16) = fn_80052AA4(args+2);
    else if (args[2]==3) *(float *)(p+16) = fn_80052B98(args+2);
    p[56] = fn_80052AA4(args+4);
    if (args[6]==2) *(float *)(p+40) = fn_80052AA4(args+6);
    else if (args[6]==3) *(float *)(p+40) = fn_80052B98(args+6);
    p[20] = 6;
    p[48] = 0;
    fn_8023CF28(lbl_80557A70,p);
    return 1;
}
