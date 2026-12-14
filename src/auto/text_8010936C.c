// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802D8EEC(void *);
extern void fn_8007288C(void *);
extern void fn_8009AAD8(void *);
extern void fn_800A56A8(void *);
extern void fn_800F5984(void *);
extern void fn_8009A3D8(void *);
extern void fn_801266F0(void *);
extern void fn_800FBB74(void *);
extern void fn_802DA16C(void *);
extern void fn_80109454(void *);
extern char lbl_8049C548[];
extern char lbl_804995B0[];
void *fn_8010936C(char *p)
{
    fn_802D8EEC(p);
    *(void **)p = lbl_8049C548;
    *(void **)(p + 0x24) = lbl_804995B0;
    fn_8007288C(p + 0x58);
    fn_8007288C(p + 0x90);
    fn_8009AAD8(p + 0xb4);
    fn_800A56A8(p + 0xbc);
    fn_800F5984(p + 0x100);
    fn_8009AAD8(p + 0x14c);
    fn_800A56A8(p + 0x154);
    fn_8009A3D8(p + 0x198);
    fn_801266F0(p + 0x1a0);
    fn_800FBB74(p + 0x1ac);
    fn_802DA16C(p + 0x2f0);
    fn_80109454(p);
    return p;
}
