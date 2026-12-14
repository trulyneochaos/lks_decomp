// Code of main that had no source file yet: decomp.wtf gave it this one.

#pragma push
#pragma cplusplus on
extern "C" {
void fn_800A2108(void*);
void* fn_800A21DC(void*, void*, int, char);
void* fn_8008B3B8();
int fn_8008AED8(void*, void*);
int fn_8008B0C0(void*, void*);
void* fn_800733DC(unsigned long, void*);
void fn_8007347C(void*, void*);
void* fn_8008FBA8(void*, void*);
void fn_8008FB58(void*, void*);
void fn_803C7660(int, int, int);
void* memcpy(void*, const void*, unsigned long);
}
inline void* operator new(unsigned long n, void* heap) { return fn_800733DC(n, heap); }
inline void operator delete(void* p, void* heap) { fn_8007347C(p, heap); }
extern char lbl_804AB5B0[];
extern char lbl_804AB6DC[];
struct List802AF794 {
    char base[0x10];
    char unk10[0x24];
    char flag;
};
struct Extra802AF794 {
    char base[0x20];
    char* vt;
    char* vt2;
    int d1;
    int d2;
    char pad[0x80];
};
struct Body802AF794 {
    void* vt;
    int d1;
    char pad[0x3c];
};
struct Entry802AF794 {
    char base[32];
    int one;
    char pad[0x1c];
    char flag38;
    char flag39;
    char flag3a;
    char flag3b;
    char pad2[0x44];
    short tail;
    Entry802AF794() { fn_800A2108(this); }
    void init();
};
inline void Entry802AF794::init()
{
    Body802AF794* t = (Body802AF794*)((char*)this + 0x20);
    char* p = (char*)t;
    *(char**)t = lbl_804AB5B0;
    *(char**)(p + 0x18) = lbl_804AB5B0 + 0x20;
    t->d1 = 1;
    *(int*)(p + 0x14) = 1;
    fn_800A21DC(t, lbl_804AB6DC, 0x40, 0x40);
    *(int*)(p + 0x60) = 1;
}

extern "C" void fn_803C7660(int, int, int);
extern "C" void fn_802AF794(int arg0, int arg1)
{
    Entry802AF794 entry;
    List802AF794* list = (List802AF794*)fn_8008B3B8();
    void* node;

    entry.init();
    if (!fn_8008AED8(list, (char*)&entry + 0x1c) && fn_8008B0C0(list, (char*)&entry + 0x1c)) {
        if (!list->flag) {
            node = 0;
        } else {
            Entry802AF794* copy = new (list + 1) Entry802AF794;
            if (!copy) {
                node = 0;
            } else {
                memcpy(copy, &entry, sizeof(entry));
                node = fn_8008FBA8(list, copy);
            }
        }
    } else {
        node = 0;
    }
    fn_803C7660(0, 0, 0);
    if (node == 0) {
        node = 0;
    }
    fn_8008FB58(list, node);
}
