// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804D846C[];
extern char lbl_805576E8;
extern unsigned char lbl_805576EC[4];
extern char lbl_804D9A30[];
extern float lbl_80559CC0;
extern float lbl_80559CC4;
extern float lbl_80559CC8;
extern float lbl_80559CCC;
extern float lbl_80559BA8;
unsigned short fn_800721DC(void *);
unsigned short fn_800721E4(void *);
void fn_80062088(void *, unsigned char, unsigned char, unsigned char, unsigned char);
void __register_global_object(void *, void *, void *);
void dtor_8004B298(void);
unsigned long fn_801AD9C8(void);
void *fn_801AFCD4(void);
void fn_803C21AC(void *, int, int);
void GXInitTexObjWrapMode(void *, int, int);
void fn_800F404C(void *, float, float);
void fn_800F4068(void *, const unsigned char *);
void fn_800F408C(void *, float);
void fn_800F37D4(void *);
void fn_800F39DC(void *);
void fn_800F3F60(void *);
void fn_800F3178(void *);
void fn_800F3344(void *, int, int, int);
void fn_800F31A4(void *, const unsigned char *);
void fn_800F34D4(void *, float, float, float, float, float);
void fn_800F34D0(void *);
void dtor_80062048(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned char lbl_805576EC[4];
void fn_800DADA0(char *self, unsigned char type)
{
    float f31;
    float f30;

    if (type == 7) {
        f31 = (float)fn_800721DC(lbl_804D846C);
        f30 = (float)fn_800721E4(lbl_804D846C);
        if (!lbl_805576E8) {
            fn_80062088(lbl_805576EC, 0xff, 0xff, 0xc8, 0xff);
            __register_global_object(lbl_805576EC, dtor_8004B298, lbl_804D9A30);
            lbl_805576E8 = 1;
        }
        fn_801AD9C8();
        {
            char *tex = fn_801AFCD4();
            if (tex != 0) {
                char tmp[0x20];
                fn_803C21AC(tex, 1, 1);
                GXInitTexObjWrapMode(tex, 0, 0);
                *(char **)(tmp + 4) = *(char **)(tex - 4);
                *(char **)(tmp + 0xc) = *(char **)(tex + 4);
                *(char **)(tmp + 0x14) = *(char **)(tex + 0xc);
                *(char **)(tmp + 0x1c) = *(char **)(tex + 0x14);
                *(float *)(self + 0x50) = lbl_80559CC0;
                *(float *)(self + 0x54) = lbl_80559CC4;
                ((void (*)(void *))*(void **)(*(char **)(self + 0x24) + 0xc))(self + 0x24);
            }
        }
        fn_800F404C(self + 0x24, f31, f30);
        fn_800F4068(self + 0x24, lbl_805576EC);
        fn_800F408C(self + 0x24, *(float *)(self + 0x78));
        fn_800F37D4(self + 0x24);
        fn_800F39DC(self + 0x24);
        fn_800F3F60(self + 0x24);
        {
            char tev[0x10];
            fn_800F3178(tev);
            lbl_805576EC[3] = (unsigned char)(int)(lbl_80559CC8 * (float)*(int *)(self + 0x80));
            fn_800F3344(tev, 1, 1, 1);
            fn_800F31A4(tev, lbl_805576EC);
            fn_800F34D4(tev, lbl_80559BA8, lbl_80559BA8, f31, f30, lbl_80559CCC);
            fn_800F34D0(tev);
            dtor_80062048(tev, -1);
        }
    }
}
