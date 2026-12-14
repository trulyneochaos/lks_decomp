// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma exceptions on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" int fn_8016FEB0();
extern "C" void fn_800C0684(int);
extern "C" void fn_800C1014(void *);
extern "C" void fn_800C1090(void *, int, int);
extern "C" char *fn_80059AB4();
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" void *fn_8008FBA8(void *, void *);
extern "C" char *fn_8019BAA0();
extern "C" void dtor_8004B6C8(void *, short);
extern "C" void fn_8019C0B4(void *, int);
#pragma cplusplus on
#pragma exceptions on
#pragma optimize_for_size on
#pragma use_lmw_stmw on
struct Entry8017A6F4 {
    char data[0x94];
    Entry8017A6F4() { fn_800C1014(this); }
    static void *operator new(unsigned long size, void *heap) { return fn_800733DC(size, heap); }
    static void operator delete(void *p, void *heap) { fn_8007347C(p, heap); }
};

static inline void *AddEntry8017A6F4(char *mgr, const void *temp)
{
    void *result;
    if (!((unsigned char *)mgr)[0x34]) result = 0;
    else {
        void *heap = mgr + 16;
        void *p = new (heap) Entry8017A6F4;
        if (!p) result = 0;
        else {
            memcpy(p, temp, 0x94);
            result = fn_8008FBA8(mgr, p);
        }
    }
    return result;
}

extern "C" int fn_8017A6F4(void *, int arg)
{
    if (arg != 1)
        return 0;
    int state = fn_8016FEB0();
    if (state == 9) {
        int type = 0;
        if (state == 9) type = 4;
        else if (state == 8) type = 3;
        else if (state == 10) type = 2;
        fn_800C0684(type);
        char temp[0x94];
        fn_800C1014(temp);
        fn_800C1090(temp, type, 0);
        char *mgr = fn_80059AB4() + 0x1614;
        void *result;
        if (!((unsigned char *)mgr)[0x34]) result = 0;
        else {
            void *heap = mgr + 16;
            void *p = new (heap) Entry8017A6F4;
            if (!p) result = 0;
            else {
                memcpy(p, temp, sizeof(temp));
                result = fn_8008FBA8(mgr, p);
            }
        }
        *(void **)(fn_8019BAA0() + 0xbd8) = result;
        dtor_8004B6C8(temp, 0);
    }
    fn_8019C0B4(fn_8019BAA0(), state);
    return 1;
}
