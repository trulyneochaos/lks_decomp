// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80095E60(void);
extern int fn_8009BDE8(void *, unsigned int);
extern void fn_80059278(int, int);
extern int fn_801571A4(void);
extern int GetFog__Q34nw4r3g3d7ScnRootFi(int, int);
extern void fn_80157CE4(int, void *, void *, unsigned int);
extern void fn_800DF3B8(char *);
extern void fn_80090208(char *, int, int);
extern void fn_80051F18(int);
extern void Invalidate__Q34nw4r3g3d8G3DStateFUl(unsigned int);
extern void fn_80090174(char *, int, int);
extern void CalcView__Q34nw4r3g3d7ScnRootFv(int);
extern void fn_80321174(int);
extern void fn_80321480(int);
extern void fn_803215B0(int, int, int);
extern void fn_80321548(int);
extern void GXSetColorUpdate(int);
extern void fn_803214E0(int);
extern void fn_800651A8(void);
extern int fn_800683D8(void);
extern void fn_800721C8(char *, void *, void *);
extern void fn_8009C964(char *, char *);
extern void fn_80097A64(void);
extern void fn_80097C3C(char *, float, float);
extern void GXSetNumIndStages(int);
extern void GXSetTevDirect(int);
extern int lbl_80461640[4];
extern char lbl_804D846C[];
void fn_8009C730(char *self)
{
    int handle = fn_80095E60();
    if (handle != 0) {
        if (fn_8009BDE8(self, 0x1000) == 0) {
            fn_80059278(handle, 0xf);
            if (fn_801571A4() != 0) {
                int a;
                int b;
                int order[4];
                int i;
                a = GetFog__Q34nw4r3g3d7ScnRootFi(*(int *)(self + 0x1fbc), 0);
                for (i = 0; i < 4; i++) {
                    order[i] = lbl_80461640[i];
                }
                fn_80157CE4(fn_801571A4(), &a, order, 4);
            }
            fn_800DF3B8(self + 0x1e9c);
            fn_80090208(self + 0x164c, 9, 0);
            {
                int root = *(int *)(self + 0x1fbc);
                fn_80051F18(root);
                Invalidate__Q34nw4r3g3d8G3DStateFUl(0x7ff);
                fn_80090174(self + 0x164c, 0xa, root);
                CalcView__Q34nw4r3g3d7ScnRootFv(root);
                fn_80321174(root);
                fn_80321480(root);
                fn_803215B0(root, 1, 2);
                fn_80321548(root);
                GXSetColorUpdate(0);
                fn_803215B0(root, 1, 8);
                fn_803214E0(root);
                GXSetColorUpdate(1);
                fn_803215B0(root, 1, 2);
                fn_803214E0(root);
            }
        }
        fn_800651A8();
        if (fn_800683D8() == 0) {
            float a;
            float b;
            fn_800721C8(lbl_804D846C, (char *)&a + 2, (char *)&b + 2);
            fn_8009C964((char *)&a + 6, (char *)&b + 4);
            fn_80097A64();
            fn_80097C3C(self, b + 4, a + 4);
            GXSetNumIndStages(0);
            GXSetTevDirect(0);
            GXSetTevDirect(1);
            GXSetTevDirect(2);
            GXSetTevDirect(3);
            GXSetTevDirect(4);
            GXSetTevDirect(5);
            GXSetTevDirect(6);
            GXSetTevDirect(7);
            GXSetTevDirect(8);
            GXSetTevDirect(9);
            GXSetTevDirect(10);
            GXSetTevDirect(11);
            GXSetTevDirect(12);
            GXSetTevDirect(13);
            GXSetTevDirect(14);
            GXSetTevDirect(15);
        }
    }
}
