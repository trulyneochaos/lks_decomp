// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Entry {
    char data[0x1c];
    Entry() {}
};
struct Manager {
    void *vtable;
    char pad[0x20];
    Entry entries[127];
    char tail[0x18];
};
extern "C" Manager *lbl_80557BE0;
extern "C" void *lbl_804AD3A8[];
extern "C" void *fn_800733DC(unsigned long, void *);
inline void *operator new(unsigned long size, void *heap) {
    return fn_800733DC(size, heap);
}
