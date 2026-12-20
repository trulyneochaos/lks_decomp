// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char lbl_80473D9F[];
extern char lbl_804DF358[];
extern unsigned char lbl_805579A0;
extern int lbl_80557990;
extern int lbl_80557994;
extern unsigned char lbl_8055799A;
extern void *lbl_8055799C;
#ifdef __MWERKS__
extern void fn_80052F0C(void *, char *, void *);
#else
extern void fn_80052F0C(void *, char *, void (*)(void));
#endif
#pragma cplusplus on
extern "C" void CPackFile_1__9CPackFileFPc(char *);
extern "C" int GetPackageType__9CPackFileFPc(char *, char *);
extern "C" int GetFileFromPack__9CPackFileFPCcPv(char *, char *, void *);
extern "C" void CPackFile__CPackFile_2(char *, int);
#pragma cplusplus reset
extern void __dt__9CPackFileFv(void *, int);
extern void fn_800780D4(void *, void *);
extern int fn_800781B4(void *, void *, void *);
extern void fn_800721F4(void *, char *, int);
extern void fn_80208E68(void *, int);
extern void fn_8005FD18(void);
extern void *fn_802D7888(void *);
extern void fn_802D7B7C(void *, char *, int, void *);
extern void fn_80207E30(void);
extern void fn_80207F68(void);
extern void fn_80208080(void);
extern void fn_802081B0(void);
extern void fn_802082E8(void);
extern void fn_802083F0(void);
extern void fn_80208484(void);
extern void fn_8020848C(void);
void fn_80208494(char *self, char *name, int arg3, int arg4, int sel)
{
    char pack[0x1c];
    char info[0x10];
    int entry1[3];
    int entry2[3];
    int i;
    void *v;

    if (lbl_805579A0 != 0)
        goto init_done;
    *(int *)(lbl_804DF358 + 0) = (int)(lbl_80473D9F + 0xd);
    *(int *)(lbl_804DF358 + 4) = (int)fn_80207E30;
    *(int *)(lbl_804DF358 + 8) = 0;
    fn_80052F0C(lbl_804DF358 + 0xc, lbl_80473D9F + 0x14, fn_80207F68);
    fn_80052F0C(lbl_804DF358 + 0x18, lbl_80473D9F + 0x1b, fn_80208080);
    fn_80052F0C(lbl_804DF358 + 0x24, lbl_80473D9F + 0x22, fn_802081B0);
    fn_80052F0C(lbl_804DF358 + 0x30, lbl_80473D9F + 0x29, fn_802082E8);
    fn_80052F0C(lbl_804DF358 + 0x3c, lbl_80473D9F + 0x30, fn_802083F0);
    fn_80052F0C(lbl_804DF358 + 0x48, lbl_80473D9F + 0x37, fn_80208484);
    fn_80052F0C(lbl_804DF358 + 0x54, lbl_80473D9F + 0x3f, fn_8020848C);
    fn_80052F0C(lbl_804DF358 + 0x60, 0, 0);
    lbl_805579A0 = 1;
init_done:
    lbl_80557990 = arg4;
    lbl_80557994 = 0;
    i = 0;
    info[0] = i;
    info[4] = i;
    info[8] = (char)i;
    switch (sel) {
    case 1:
        fn_800780D4(&info[0], lbl_804DF358);
        CPackFile_1__9CPackFileFPc(pack);
        GetPackageType__9CPackFileFPc(pack, name);
        GetFileFromPack__9CPackFileFPCcPv(pack, lbl_80473D9F + 0x47, entry1);
        GetFileFromPack__9CPackFileFPCcPv(pack, lbl_80473D9F + 0x51, entry2);
        lbl_8055799A = 0;
        if (entry1[0] != 0) {
            lbl_8055799C = self + 0x18;
            fn_800781B4(&info[0], (void *)entry1[0], (void *)entry1[1]);
        }
        if (entry2[0] != 0) {
            lbl_8055799C = self + 0x24;
            fn_800781B4(&info[0], (void *)entry2[0], (void *)entry2[1]);
        }
        fn_80208E68(self, 0x200);
        fn_8005FD18();
        __dt__9CPackFileFv(pack, -1);
        break;
    case 2:
        v = (void *)((int (*)(int, int))*(void **)(*(char **)(arg3 + 0x20) + 0xc))(arg3, arg4);
        *(int *)(self + 0x30) = (int)v;
        fn_800721F4(v, name, arg4);
        break;
    case 3:
        v = (void *)((int (*)(int, int))*(void **)(*(char **)(arg3 + 0x20) + 0xc))(arg3, arg4);
        *(int *)(self + 0x34) = (int)v;
        fn_800721F4(v, name, arg4);
        break;
    case 4:
        v = (void *)((int (*)(int, int))*(void **)(*(char **)(arg3 + 0x20) + 0xc))(arg3, arg4);
        *(int *)(self + 0x38) = (int)v;
        fn_800721F4(v, name, arg4);
        break;
    case 5:
        fn_802D7888((void *)arg3);
        fn_802D7B7C((void *)arg3, name, arg4, (void *)arg3);
        break;
    default:
        fn_800780D4(&info[0], lbl_804DF358);
        fn_800781B4(&info[0], name, (void *)arg4);
        break;
    }
}
