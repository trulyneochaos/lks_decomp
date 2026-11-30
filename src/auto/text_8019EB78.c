// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class V {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
};

extern "C" void *memset(void *, int, unsigned long);
extern "C" void fn_801CAF1C(void *, int, void *, int);
extern "C" void fn_801C2FC8(void *, void *);
extern "C" void fn_8019EBF0(void *);
extern "C" void fn_8019EB78(char *self, int arg) {
    char buf[0x26c];
    memset(buf + 0x14, 0, 0x258);
    fn_801CAF1C(buf, arg, buf + 0x14, 0x258);
    ((V *)(self + 0xbe8))->v16();
    fn_801C2FC8(self + 0xbe8, buf + 0x14);
    fn_8019EBF0(self + 0xbe8);
}
