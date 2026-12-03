// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_800D367C(void** p);
void* fn_80059AB4(void);
void* fn_800733DC(unsigned long size, void* desc);
void fn_8007347C(void* p, void* desc);
void fn_8008FBA8(void* a, void* b);
void dtor_8004B6C8(void* p, short x);
void fn_803C7660(int a, int b, int c);
void* memcpy(void* dst, const void* src, unsigned long n);
void fn_800D36B8(void)
{
    char buf[0x20];
    char* obj;
    void* p;

    fn_800D367C((void**)buf);
    obj = (char*)fn_80059AB4();
    if (obj[0x1648] != 0) {
        p = fn_800733DC(0x20, obj + 0x1624);
        if (p == 0) {
            fn_8007347C(p, obj + 0x1624);
            fn_803C7660(0, 0, 0);
        }
        if (p != 0) {
            memcpy(p, buf, 0x20);
            fn_8008FBA8(obj + 0x1614, p);
        }
    }
    dtor_8004B6C8(buf, 0);
}
