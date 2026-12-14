// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80472460[];
extern char lbl_804A5A78[];
extern char lbl_804978C8[];
extern void fn_80064268(void *self, void *a);
extern void fn_8007288C(void *p, void *a);
void *fn_801C09EC(void *self)
{
    fn_80064268(self, lbl_80472460);
    *(void **)self = lbl_804A5A78;
    *(void **)((char *)self + 0x14) = lbl_804A5A78 + 0x20;
    fn_8007288C((char *)self + 0x1c, lbl_804A5A78);
    *(void **)((char *)self + 0x44) = lbl_804978C8;
    *(int *)((char *)self + 0x48) = 0;
    *(int *)((char *)self + 0x4c) = 0;
    *(int *)((char *)self + 0x50) = 0;
    *(int *)((char *)self + 0x54) = 0;
    *(int *)((char *)self + 0x58) = 0;
    *(int *)((char *)self + 0x5c) = 0;
    *(int *)((char *)self + 0x84) = 0;
    *(char *)((char *)self + 0x8d) = 0;
    *(int *)((char *)self + 0x90) = 9;
    *(int *)((char *)self + 0x68) = 0;
    *(int *)((char *)self + 0x7c) = 0;
    *(char *)((char *)self + 0xa0) = 0;
    *(int *)((char *)self + 0x9c) = 0;
    *(int *)((char *)self + 0x78) = 0;
    return self;
}
