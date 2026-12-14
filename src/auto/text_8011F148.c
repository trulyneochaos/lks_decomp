// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma cplusplus on
extern "C" {
void* fn_80090740(void*);
void fn_800E09A8(void*);
int fn_800EC4AC(char*);
void fn_800CD620(void*, unsigned int);
char* fn_80059AB4();
void* fn_800733DC(unsigned long, void*);
void fn_8007347C(void*, void*);
void* fn_803C7660(void*, void*, void*);
void* fn_8008FBA8(void*, void*);
void* memcpy(void*, const void*, unsigned long);
}
extern char lbl_8049A478[];
inline void* operator new(unsigned long n, void* heap) { return fn_800733DC(n, heap); }
inline void operator delete(void* p, void* heap) { fn_8007347C(p, heap); }
struct Entry8011F148 {
    void* vtable;
    char base[20];
    char data18[0x18];
    char data[0x24];
    Entry8011F148() : vtable(lbl_8049A478) {}
};
struct EntryInit8011F148 {
    void* dummy;
    char data[0x5c];
    EntryInit8011F148() { fn_80090740(this); }
};
struct List8011F148 { char pad[0x34]; bool enabled; };
#pragma pop

#pragma push
#pragma cplusplus on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void fn_8011F148(void* pself)
{
    Entry8011F148 entry;
    char* self = (char*)pself;
    entry.vtable = lbl_8049A478;
    fn_800E09A8((char*)&entry + 0x24);
    char* owner = (char*)fn_800EC4AC(self);
    fn_800CD620((char*)&entry + 0x20, *(unsigned int*)(*(char**)(owner + 0x3bc)));
    List8011F148* list = (List8011F148*)(fn_80059AB4() + 0x164c);
    void* node;
    if (!list->enabled) {
        node = 0;
    } else {
        Entry8011F148* copy = new ((char*)list + 0x10) Entry8011F148;
        if (!copy) {
            node = 0;
        } else {
            memcpy(copy, &entry, sizeof(entry));
            node = fn_8008FBA8(list, copy);
        }
    }
    *(void**)(self + 0x3ac) = node;
}
#pragma pop
