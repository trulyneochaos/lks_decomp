// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804AF856[];
extern char lbl_804AF83C[];
extern char lbl_8049B970[];
extern char lbl_80556D30;
extern char lbl_8049BE48[];
extern char lbl_8049BE2C[];
extern char lbl_80555750;
extern char lbl_80556CE8;
extern char lbl_8048DE18[];
extern char *fn_80333D18(void *, int);
extern void fn_80333E94(void *, int);
extern void GXInitTlutObj(void *, void *, unsigned int, unsigned short);
void fn_80336564(char *self, char **arg1, char *arg2)
{
    int ok;
    char *res;
    char *r4;
    char *tlut;

    if (*(void **)self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF856, 0x230, lbl_804AF83C, lbl_8049B970, lbl_80556D30);
    }
    tlut = *(char **)self;
    if (*arg1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE48, 0x2a, lbl_8049BE2C, lbl_80555750, lbl_80556CE8);
    }
    ok = 0;
    *(char **)(tlut + 0xc) = *arg1;
    if (*(int *)(tlut + 0x10) >= 0 && *(int *)(tlut + 0x10) <= 7) {
        ok = 1;
    }
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0xbf0, lbl_8048DE18 + 0x557, 0, 7);
    }
    res = fn_80333D18(arg2, *(int *)(tlut + 0x10));
    if (*arg1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE48, 0x2a, lbl_8049BE2C, lbl_80555750, lbl_80556CE8);
    }
    if (*arg1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE48, 0x2a, lbl_8049BE2C, lbl_80555750, lbl_80556CE8);
    }
    if (*arg1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE48, 0x2a, lbl_8049BE2C, lbl_80555750, lbl_80556CE8);
    }
    if (*(int *)((char *)*arg1 + 0x10) != 0) {
        r4 = (char *)*arg1 + *(int *)((char *)*arg1 + 0x10);
    } else {
        r4 = 0;
    }
    GXInitTlutObj(res, r4, *(unsigned short *)((char *)*arg1 + 0x1c), *(int *)((char *)*arg1 + 0x18));
    fn_80333E94(arg2, *(int *)(tlut + 0x10));
}
