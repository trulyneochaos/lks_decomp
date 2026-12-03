// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8019BAA0();
extern void* fn_8019DCC0();
extern void* fn_8017FA20();
extern void fn_801811F4(void* a, int b, int c);
extern void fn_802A25D0(void* p);
extern void* fn_800733DC(unsigned long size, void* desc);
extern void fn_8007347C(void* p, void* desc);
extern void fn_803C7660(int a, int b, int c);
extern void* memcpy(void* dst, const void* src, unsigned long n);
extern void fn_8008FBA8(void* a, void* b);
extern void* dtor_8005DE60(void* p, short flag);
void fn_8005DD84(int self)
{
    char buf[0x40];
    char* obj;
    char* desc;
    char* p;

    fn_8019BAA0();
    fn_8019DCC0();
    fn_8017FA20();
    fn_801811F4((char*)self, 1, 0);
    fn_802A25D0(buf + 0x20);
    obj = (char*)self + 0x1614;
    if (*(unsigned char*)(obj + 0x34) != 0) {
        desc = obj + 0x10;
        p = (char*)fn_800733DC(0x40, desc);
        if (p == 0) {
            fn_802A25D0(*(void**)(buf + 0x1c));
            fn_8007347C(p, desc);
            fn_803C7660(0, 0, 0);
        }
        if (p != 0) {
            memcpy(p, buf + 0x20, 0x40);
            fn_8008FBA8(obj, p);
        }
    }
    dtor_8005DE60(buf + 0x20, -1);
}
