// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804983C2[];
extern char lbl_804983A8[];
extern char lbl_8048E478[];
extern char lbl_805550C8;
extern char lbl_80556D54;
extern int *fn_803307A4(int *, int);
extern int fn_80338898(int *);
extern void fn_803370CC(void *, short);
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
static inline int *GetData(int **self)
{
    if (!*self) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556D54);
    }
    return *self;
}

#pragma push
#pragma optimization_level 3
void fn_80338BFC(int *const *self)
{
    int table;
    int *p = *self;

    if (!p) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556D54);
    }
    p = *self;
    if (*(short *)((char *)p + 0x48) < 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048E478, 0x321, lbl_8048E478 + 0x29c);
    }
    p = *self;
    if (!p) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804983C2, 0x3a, lbl_804983A8, &lbl_805550C8, &lbl_80556D54);
    }
    p = *self;
    table = fn_80338898((int *)self);
    fn_803370CC(&table, *(short *)((char *)p + 0x48));
}
#pragma pop
