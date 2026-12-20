// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class Base80120C24 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v9c(int);
};


extern void fn_800EBDD4(void);
extern void fn_800EBDE8(void *self);
extern void *fn_80228CD8(void *p);
extern void fn_80120CDC(void *self, int flag);
void fn_800EBDD4(void);
void fn_800EBDE8(void *self);
void *fn_80228CD8(void *p);
void fn_80120CDC(void *self, int flag);
extern "C" void fn_80120C24(void *self)
{
    void *p;

    fn_800EBDD4();
    fn_800EBDE8(self);
    p = *(void **)((char *)self + 0x14);
    if (p != 0) {
#ifdef __MWERKS__
        if ((unsigned char)fn_80228CD8(p) == 8) {
#else
        if ((unsigned char)(unsigned long)fn_80228CD8(p) == 8) {
#endif
            ((Base80120C24 *)self)->v9c(0xca);
            goto done;
        }
    }
    if (*(short *)((char *)self + 0x672) == 0x12) {
        ((Base80120C24 *)self)->v9c(0xcb);
    } else {
        ((Base80120C24 *)self)->v9c(0xc8);
    }
done:
    fn_80120CDC(self, 1);
}
