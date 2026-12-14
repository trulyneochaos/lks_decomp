// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S80128CD0 {
    char pad00[0x10];
    void (*unk10)(struct S80128CD0 *);
    void *unk14;
    void *unk18;
    int unk1c;
} S80128CD0;

#pragma use_lmw_stmw on
extern void *fn_8007E62C(void *);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_80318598(void *, void *, int);
extern void fn_80128C20(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8049719D[];
extern char lbl_8049717D[];
#pragma use_lmw_stmw on
void fn_80128CD0(S80128CD0 *self, void *arg1, void **pp, int arg3)
{
    void *p;

    self->unk14 = fn_8007E62C(arg1);
    switch (*(int *)((char *)arg1 + 4)) {
    case 0:
        break;
    case 1:
        self->unk1c = (int)*pp;
        break;
    case 2:
        if ((p = fn_800733DC(0xc, pp)) != 0) {
            if (*pp == 0)
                Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
            fn_80318598(p, self->unk14, *pp ? *(int *)((char *)*pp + 0xc) : 0);
        } else {
            fn_8007347C(pp, arg1);
            fn_803C7660(0, 0, 0);
        }
        self->unk18 = p;
        if (p != 0 && *(int *)p == 0)
            self->unk18 = 0;
        break;
    }
    self->unk10 = 0;
    fn_80128C20(self);
}
