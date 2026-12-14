// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma cplusplus on
extern "C" void *fn_800733DC(unsigned, void *);
extern "C" void fn_8023CC10(void *);
inline void *operator new(unsigned long size, void *heap) { return fn_800733DC(size, heap); }
struct Unk8023D3FC {
    char data[60];
    Unk8023D3FC() { fn_8023CC10(this); }
};
// split_file divides it into the game's real files (file_status shows its range).
