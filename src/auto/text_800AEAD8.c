// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_804ACB40;
extern char lbl_804995B0[];
extern char lbl_80497300[];
extern char lbl_8049BA20[];
extern void fn_8007288C(void *p);
extern void fn_800E960C(void);
extern void dtor_800AEBF4(void);
extern void __construct_array(void *p, void (*ctor)(void), void (*dtor)(void), unsigned long size, unsigned long n);
char *fn_800AEAD8(char *self)
{
    int *p;

    *(void **)(self + 0xc8) = &lbl_804ACB40;
    fn_8007288C(self + 0xdc);
    *(void **)(self + 0x100) = &lbl_804ACB40;
    *(void **)(self + 0x114) = &lbl_804ACB40;
    fn_8007288C(self + 0x12c);
    *(void **)(self + 0x150) = &lbl_804ACB40;
    __construct_array(self + 0x164, (void (*)(void))fn_800E960C, dtor_800AEBF4, 0x2f0, 0x28);
    *(void **)(self + 0x77fc) = &lbl_804995B0;
    *(void **)(self + 0x7830) = &lbl_8049BA20;
    *(int *)(self + 0x7834) = 0;
    *(int *)(self + 0x7838) = 0;
    for (p = (int *)(self + 0x783c); p < (int *)(self + 0x785c); p++)
        *p = 0;
    *(void **)(self + 0x7888) = &lbl_80497300;
    *(short *)(self + 0x788c) = 0;
    *(void **)(self + 0x7894) = &lbl_80497300;
    *(short *)(self + 0x7898) = 0;
    *(char *)(self + 0x78ad) = 0;
    *(char *)(self + 0x78ae) = 0;
    return self;
}
