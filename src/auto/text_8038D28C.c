// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8045BED0(const char *, int, const char *, ...);
#pragma cplusplus on
struct Self {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
};
#pragma cplusplus reset
typedef struct Self Self;

extern void *fn_8038D338(int);
extern char lbl_80493414[];
void fn_8038D28C(void *self, int n)
{
    unsigned int size;
    int r;
    if (n != 0) {
        size = (n + 1) * 2;
        if (size >= 0x10000) {
            fn_8045BED0(lbl_80493414, 0x286, lbl_80493414 + 0x2e3, n);
        }
        if (size > *(unsigned short *)((char *)self + 0xfc)) {
            (**(void (***)(void *))((char *)self))(self);
            r = (int)fn_8038D338(n + 1);
            *(int *)((char *)self + 0xd8) = r;
            if (r != 0) {
                *(unsigned short *)((char *)self + 0xfc) = size;
            }
        }
    }
}
