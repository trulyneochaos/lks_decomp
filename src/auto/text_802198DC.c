#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8029EE30(void);
extern void fn_800724AC(void *);
extern void fn_8023E494(void);
extern void fn_8023EFC8(void);
extern void fn_8023E790(void);
extern void fn_8021B3CC(void *);
extern void *memset(void *, int, unsigned int);
int fn_802198DC(int self) {
    fn_8029EE30();
    *(int *)(self + 0x7c) = 0;
    *(int *)(self + 0xd0) = 0;
    fn_800724AC((void *)(self + 0xd4));
    fn_800724AC((void *)(self + 0xe0));
    *(int *)(self + 0xec) = 0x31;
    fn_8023E494();
    fn_8023EFC8();
    fn_8023E494();
    fn_8023E790();
    fn_8021B3CC((void *)self);
    memset((void *)(self + 0xf0), 0, 0x960);
    *(int *)(self + 0xa58) = 0;
    *(char *)(self + 0xa60) = 0;
    *(int *)(self + 0xa5c) = -1;
    *(int *)(self + 0xa64) = 0;
    return 1;
}
