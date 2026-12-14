// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma push
#pragma cplusplus on
extern "C" void* fn_800733DC(unsigned long, void*);
extern "C" void OSReport(const char*, ...);
extern "C" char lbl_8046E130[];
extern "C" void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void*, void*);
inline void* operator new(unsigned long size, void* heap) { return fn_800733DC(size, heap); }
inline void operator delete(void*, void*) {}
struct Entry8018F180 {
    void* links[2];
    int id;
    void* data;
    Entry8018F180() : id(-1), data(0) {}
};
struct Parser8018F180 {
    void* heap;
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual int v18(char*);
    virtual void* v1C(char**);
};
#pragma pop
// split_file divides it into the game's real files (file_status shows its range).
