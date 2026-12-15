// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80279B7C(void *self, void *b, void *c);
extern void fn_80284108(void *p);
extern char lbl_804A96F0[];
extern char lbl_804A9738[];
void *fn_802859D4(void *self, void *a, void *b, void *c)
{
    fn_80279B7C(self, b, c);
    *(void **)self = lbl_804A96F0;
    fn_80284108((char *)self + 0x100);
    *(char *)((char *)self + 0x294) = 0;
    *(char *)((char *)self + 0x295) = 0;
    *(int *)((char *)self + 0x280) = 0;
    *(void **)((char *)self + 0x284) = a;
    *(int *)((char *)self + 0x290) = 0;
    *(int *)((char *)self + 0x298) = 0;
    *(int *)((char *)self + 0x4a0) = 0;
    *(int *)((char *)self + 0x4a4) = 0;
    *(char *)((char *)self + 0x4a8) = 0;
    *(void **)((char *)self + 0x49c) = lbl_804A9738;
    *(int *)((char *)self + 0x4ac) = 0;
    *(int *)((char *)self + 0x4b0) = 0;
    *(int *)((char *)self + 0x4b8) = 0;
    *(int *)((char *)self + 0x4bc) = 0;
    return self;
}
