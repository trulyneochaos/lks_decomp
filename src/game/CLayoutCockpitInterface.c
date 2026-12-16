// CLayoutCockpitInterface.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_801688A4.c
#pragma push
#pragma use_lmw_stmw on

#pragma pop

extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int lbl_80557848;
extern char lbl_8046C6C0[];
extern void fn_80169B50(void *);
extern void fn_8016A280(void *);
extern void fn_80271AFC(void *);
extern void fn_8023506C(void *);
extern void fn_802A193C(void *);
extern void fn_802E1B0C(void *);
extern void fn_802E3698(void *);
extern void fn_8033FF20(void *);
extern void fn_80340044(void *);
extern void fn_803406D0(void *);
extern void fn_803461D0(void *);
extern void fn_801C41A4(void *);
int fn_801688A4(void *a)
{
    char *p;
    int r;

    if (lbl_80557848 != 0) {
        return 1;
    }
    p = (char *)fn_800733DC(0x8150, a);
    if (p != 0) {
        *(int *)(p + 0x1c) = (int)a;
        fn_8033FF20(p);
        *(void **)(p + 0x0) = (void *)0x804A2878;
        *(char *)(p + 0x98) = 0;
        fn_80169B50(p + 0xa0);
        fn_8016A280(p + 0xe0);
        fn_8033FF20(p + 0x25c);
        *(void **)(p + 0x25c) = (void *)0x804A6DF0;
        fn_80340044(p + 0x278);
        *(void **)(p + 0x278) = (void *)0x804A6DB0;
        fn_80340044(p + 0x1484);
        *(void **)(p + 0x1484) = (void *)0x804AFF58;
        fn_80340044(p + 0x2690);
        *(void **)(p + 0x2690) = (void *)0x804AFF88;
        fn_80271AFC(p + 0x2690 + 0x1210);
        fn_8023506C(p + 0x38f0);
        fn_8033FF20(p + 0x566c);
        *(void **)(p + 0x566c) = (void *)0x804AB7B0;
        fn_8033FF20(p + 0x56a8);
        *(void **)(p + 0x56a8) = (void *)0x804AC368;
        fn_802A193C(p + 0x56a8 + 0xdc);
        fn_8033FF20(p + 0x57b0);
        *(void **)(p + 0x57b0) = (void *)0x804AD3EC;
        *(void **)(p + 0x57b0 + 8) = (void *)(0x804AD3EC + 0x18);
        fn_801C41A4(p + 0x57b0 + 0x140);
        fn_802E1B0C(p + 0x6a24);
        fn_8033FF20(p + 0x6a70);
        *(void **)(p + 0x6a70) = (void *)0x804AD488;
        fn_8033FF20(p + 0x6a7c);
        *(void **)(p + 0x6a7c) = (void *)0x804AD4B0;
        fn_801C41A4(p + 0x6a7c + 0xc);
        fn_802E3698(p + 0x1808c);
        fn_8033FF20(p + 0x180a4);
        *(void **)(p + 0x180a4) = (void *)0x804ADA10;
        *(char *)(p + 0x180a4 + 8) = 0;
        fn_803406D0(p + 0x180cc);
        fn_803461D0(p + 0x180dc);
        fn_8033FF20(p + 0x180f0);
        *(void **)(p + 0x180f0) = (void *)0x804B21D8;
        fn_8033FF20(p + 0x18130);
        *(void **)(p + 0x18130) = (void *)0x804B2258;
    } else {
        fn_8007347C(p, a);
        fn_803C7660(0, 0, 0);
    }
    r = (int)p;
    lbl_80557848 = r;
    if (r == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8046C6C0, 0x1a, lbl_8046C6C0 + 0x1c);
    }
    return 1;
}
