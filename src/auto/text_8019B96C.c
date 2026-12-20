// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifdef __MWERKS__
extern void* fn_800733DC(unsigned long size, void* desc);
extern void fn_8007347C(void* p, void* desc);
extern void fn_803C7660(int a, int b, int c);
extern void* fn_8019BA4C(void* p);
extern void fn_8019BAE0(void* self, int a, int b);
extern void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg);
extern int lbl_805578C8;
extern char lbl_8046FD57[];
#endif
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void* fn_800733DC(unsigned long size, void* desc);
extern "C" void fn_8007347C(void* p, void* desc);
extern "C" void fn_803C7660(int a, int b, int c);
extern "C" void* fn_8019BA4C(void* p);
extern "C" void fn_8019BAE0(void* self, int a, int b);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg);
extern "C" int lbl_805578C8;
extern "C" char lbl_8046FD57[];
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg);
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_8019B96C(char* self)
{
    int p;
    int r;

    if (lbl_805578C8 != 0) {
        return 1;
    }
    p = (int)fn_800733DC(0x3868, self);
    if (p != 0) {
        try {
            fn_8019BA4C((void*)p);
        } catch (...) {
            fn_8007347C((void*)p, self);
            fn_803C7660(0, 0, 0);
        }
    }
    lbl_805578C8 = p;
    r = (*(int (**)(char*, int))(*(int*)(self + 0x20) + 0xc))(self, 0x48800);
    fn_8019BAE0((void*)lbl_805578C8, r, 0x48800);
    if (lbl_805578C8 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8046FD57, 0x83, lbl_8046FD57 + 0x17);
    }
    return 1;
}
