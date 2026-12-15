// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern char *fn_80059AB4(void);
extern char *fn_8008FEC8(void *, int);
extern char *fn_800BFE90(char *);
extern char *fn_800733DC(unsigned long, void *);
extern char *fn_8007347C(char *, char *);
extern void fn_803C7660(int, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern char *fn_8008FBA8(char *, char *);
extern char *fn_8019BAA0(void);
extern void fn_8010F7B8(void *);
extern void *fn_800BA1D8(void *, char *, float);
extern char lbl_8046361D[];
extern const float lbl_80559570;
extern void fn_8010F848(void *, void *);
extern void fn_8010F880(void *, void *);
extern void fn_800BFF00(char *, float);
extern void fn_800C0668(short);
extern void fn_802C7C50(void *, int);
extern void *dtor_800BFC8C(void *, int);
void fn_800BFACC(void)
{
    char buf[0xb4];
    char *entry;
    char *obj;
    char buf44[0x10];
    char buf20[0x24];
    char buf14[0xc];
    char buf8[8];

    entry = (char *)fn_8008FEC8(fn_80059AB4() + 0x1614, 0x69);
    if (entry != 0) {
        *(int *)(entry + 0x10) = 0;
        *(unsigned char *)(entry + 0x18) = 0x96;
        return;
    }
    fn_800BFE90(buf);
    {
        char *mgr = fn_80059AB4();
        char *list0 = mgr + 0x1614;
        if (*(unsigned char *)(mgr + 0x1648) == 0) {
            obj = 0;
        } else {
            char *desc = list0 + 0x10;
            obj = (char *)fn_800733DC(0xb4, desc);
            if (obj != 0) {
                *(char **)(buf + 0x40) = buf;
                fn_800BFE90(buf);
            }
            fn_8007347C(obj, desc);
            fn_803C7660(0, 0, 0);
            if (obj == 0) {
                obj = 0;
            } else {
                memcpy(obj, buf, 0xb4);
                obj = (char *)fn_8008FBA8(list0, obj);
            }
        }
        *(char **)(fn_8019BAA0() + 0xbdc) = obj;
        entry = (char *)fn_8008FEC8(fn_80059AB4() + 0x1614, 0x69);
        fn_8010F7B8(buf44);
        fn_800BA1D8(buf44, lbl_8046361D + 0x370, lbl_80559570);
        fn_8010F848(buf44, buf20);
        fn_8010F880(buf44, buf14);
        *((int *)buf8 + 0) = *((int *)buf20 + 0);
        *((int *)buf8 + 1) = *((int *)buf20 + 1);
        *((int *)buf8 + 2) = *((int *)buf20 + 2);
        fn_800BFF00(buf, *(float *)(buf14 + 4));
        entry = (char *)fn_8008FEC8(fn_80059AB4() + 0x1614, 0x69);
        *(int *)(entry + 0x10) = 0;
        fn_800C0668(0);
        *(unsigned char *)(entry + 0x18) = 0x96;
        fn_802C7C50(fn_80059AB4() + 0x28f8, 1);
        dtor_800BFC8C(buf, -1);
    }
}
