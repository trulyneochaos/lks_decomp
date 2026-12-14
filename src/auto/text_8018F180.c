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
struct ParserBase8018F180 {
    virtual void v08();
};
struct Parser8018F180 : ParserBase8018F180 {
    void* heap;
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual int v18(char*);
    virtual void* v1C(char**);
};
#pragma pop
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" char* fn_8018F180(Parser8018F180* self, void* list, char* text)
{
    Entry8018F180* entry = new (self->heap) Entry8018F180;
    if (!entry) {
        OSReport(lbl_8046E130);
        return 0;
    }
    char* p = text;
    entry->id = self->v18(text);
    signed char c = 0;
    while (c != 13 && (c = *p) != 10)
        ++p;
    ++p;
    entry->data = self->v1C(&p);
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(list, entry);
    return p;
}
#pragma pop
