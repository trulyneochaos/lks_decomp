// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern char lbl_805576E8;
extern char lbl_8055766F[];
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
void fn_800DADA0(unsigned char *self, int type)
{
    float f31;
    float f30;

    if (type == 7) {
        f31 = (float)fn_800721DC(lbl_804D846C);
        f30 = (float)fn_800721E4(lbl_804D846C);
        if (lbl_805576E8 == 0) {
            fn_80062088(lbl_8055766F, 0xff, 0xff, 0xc8, 0xff);
            __register_global_object(lbl_8055766F, dtor_8004B298, lbl_804D9A30);
            lbl_805576E8 = 1;
        }
        fn_801AD9C8();
        {
            unsigned char *tex = fn_801AFCD4();
            if (tex != 0) {
                fn_803C21AC(tex, 1, 1);
                GXInitTexObjWrapMode(tex, 0, 0);
                *(unsigned int *)(self + 0x30) = *(unsigned int *)(tex + 0x30);
                *(unsigned int *)(self + 0x34) = *(unsigned int *)(tex + 0x34);
                *(unsigned int *)(self + 0x38) = *(unsigned int *)(tex + 0x38);
                *(unsigned int *)(self + 0x3c) = *(unsigned int *)(tex + 0x3c);
                *(float *)(self + 0x50) = lbl_80559CC0;
                *(float *)(self + 0x54) = lbl_80559CC4;
                (*(void (**)(unsigned char *))(*(unsigned char **)(self + 0x24) + 0xc))((unsigned char *)self + 0x24);
            }
        }
        fn_800F404C((unsigned char *)self + 0x24, f31, f30);
        {
            unsigned char c[4];
            *(unsigned int *)c = *(unsigned int *)lbl_8055766F;
            fn_800F4068((unsigned char *)self + 0x24, c);
        }
        fn_800F408C((unsigned char *)self + 0x24, *(float *)(self + 0x78));
        fn_800F37D4((unsigned char *)self + 0x24);
        fn_800F39DC((unsigned char *)self + 0x24);
        fn_800F3F60((unsigned char *)self + 0x24);
        {
            unsigned char tev[0x10];
            unsigned char c[4];
            fn_800F3178(tev);
            *(int *)c = (int)((float)*(unsigned int *)(self + 0x80) * lbl_80559CC8);
            self[0x80000] = 0;
            fn_800F3344(tev, 1, 1, 1);
            *(unsigned int *)c = *(unsigned int *)lbl_8055766F;
            fn_800F31A4(tev, c);
            fn_800F34D4(tev, lbl_80559BA8, lbl_80559BA8, f31, f30, lbl_80559CCC);
            fn_800F34D0(tev);
            dtor_80062048(tev, -1);
        }
    }
}
