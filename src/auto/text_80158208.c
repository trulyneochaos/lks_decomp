// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void __construct_array(void *, void *, void *, int, int);
extern char lbl_804A2478[];
extern void fn_80158444(void);
extern void dtor_80157F30(void);
extern void fn_8007288C(void *);
extern void dtor_800728BC(void);
extern void fn_8015FCA4(void);
extern void dtor_8015FCF8(void);
extern void fn_802467D8(void *);
extern void fn_802E5760(void *);
extern void fn_802A5558(void *);
extern void dtor_802A557C(void);
extern void fn_8033EA88(void *);
extern void fn_800728C0(void *);
extern void *memset(void *, int, unsigned int);
char *fn_80158208(char *self)
{
    unsigned int i;

    *(char **)self = lbl_804A2478;
    __construct_array(self + 4, (void *)fn_80158444, (void *)dtor_80157F30, 0x90, 2);
    __construct_array(self + 0x184, (void *)fn_8007288C, (void *)dtor_800728BC, 0x24, 0x15);
    __construct_array(self + 0x478, (void *)fn_8015FCA4, (void *)dtor_8015FCF8, 0x78, 0x15);
    fn_8007288C(self + 0x1068);
    fn_8007288C(self + 0x108c);
    fn_802467D8(self + 0x133c);
    fn_802E5760(self + 0x16f4);
    fn_802A5558(self + 0x1704);
    fn_802A5558(self + 0x1720);
    fn_802A5558(self + 0x173c);
    __construct_array(self + 0x1758, (void *)fn_802A5558, (void *)dtor_802A557C, 0x1c, 3);
    fn_8033EA88(self + 0x7458);
    for (i = 0; i < 0x15; i++) {
        *(int *)(self + 0x130 + i * 4) = 0;
        fn_800728C0(self + 0x184 + i * 0x24);
        *(char *)(self + 0x104d + i) = 1;
        memset(self + 0xe50 + i * 0x18, 0, 0x18);
    }
    *(char *)(self + 0x1062) = 1;
    *(char *)(self + 0x1063) = 1;
    memset(self + 0x1a3c, 0, 0x10);
    memset(self + 0x1a4c, 0, 0x38);
    memset(self + 0x1a84, 0, 0x38);
    memset(self + 0x1abc, 0, 0x38);
    memset(self + 0x1af4, 0, 0x18);
    memset(self + 0x1b0c, 0, 0xc14);
    memset(self + 0x2720, 0, 0xc14);
    memset(self + 0x3334, 0, 0xc14);
    memset(self + 0x3f48, 0, 0x914);
    memset(self + 0x485c, 0, 0x2014);
    memset(self + 0x6870, 0, 0x5d4);
    *(int *)(self + 0x6f4c) = 0;
    *(char *)(self + 0x128) = 0;
    *(int *)(self + 0x7454) = 0;
    *(int *)(self + 0x7050) = 0;
    *(char *)(self + 0x7b19) = 0;
    *(int *)(self + 0x7b1c) = -1;
    *(int *)(self + 0x124) = 100;
    return self;
}
