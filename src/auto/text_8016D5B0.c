// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800733DC(unsigned long size, void *desc);
extern void *fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_800728E4(int, int, int);
extern void *fn_8007342C(int size, void *desc);
extern void fn_8016D56C(void *);
extern void fn_8016D554(void *);
extern void fn_8016E654(void *);
extern void *lbl_80557850;

typedef struct {
    unsigned char pad0[0x24];
    int unk24;
    int unk28;
    unsigned char pad2[4];
    int *unk30;
} T6D5B0;

typedef struct {
    unsigned char pad0[0x20];
    void **vt;
} T6D5B0Self;
typedef struct {
    void *pad[3];
    int (*f)(void *, int);
} T6D5B0Vt;
typedef struct {
    unsigned char pad0[0x20];
    T6D5B0Vt *vt2;
} T6D5B0Obj;
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma cplusplus on
struct Allocator6D5B0 {
    unsigned char pad[0x20];
    virtual void unk08();
    virtual int allocate(int size);
};
struct C6D5B0 {
    unsigned char pad0[0x24];
    int unk24;
    int unk28;
    unsigned char pad2[4];
    int *unk30;
    unsigned char pad3[0x400 - 0x34];
    C6D5B0() { fn_8016D56C(this); }
    static void *operator new(unsigned long size, void *self) { return fn_800733DC(size, self); }
    static void operator delete(void *p, void *self) { fn_8007347C(p, self); }
};
extern "C" void *fn_8016D5B0(void *self)
{
    int i;
    unsigned int j;
    void *q;

    lbl_80557850 = new (self) C6D5B0;
    if (lbl_80557850 == 0) {
        goto end;
    }
    ((T6D5B0 *)lbl_80557850)->unk28 = 0xc000;
    ((T6D5B0 *)lbl_80557850)->unk24 = ((int (*)(void *, int))((T6D5B0Self *)self)->vt[3])(self, ((T6D5B0 *)lbl_80557850)->unk28) ;
    ((void (*)(void *, int, int, int))fn_800728E4)(lbl_80557850, ((T6D5B0 *)lbl_80557850)->unk24, ((T6D5B0 *)lbl_80557850)->unk28, 2);
    q = fn_8007342C(0x90, self);
    ((T6D5B0 *)lbl_80557850)->unk30 = (int *)q;
    for (j = 0; j < 0x24; j++) {
        ((T6D5B0 *)lbl_80557850)->unk30[j] = 0;
    }
    for (i = 0; i < 0x30; i++) {
        fn_8016D554((char *)lbl_80557850 + i * 0x14 + 0x40);
    }
    fn_8016E654(lbl_80557850);
end:
    return lbl_80557850;
}
