// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80068560(void *);
extern void fn_800664CC(void *, void *);
extern void fn_80066528(void *, void *);
extern void *fn_801BB5A8();
extern void fn_801BBB58(void *);
extern void fn_801BC0C8(void *);
extern void fn_801BC290(void *, int);
void fn_80068770(char *self)
{
    fn_80068560(self);
    *(int *)(*(char **)(self + 0x17fc) + 0x5a8) = 0;
    fn_800664CC(self, self + 0xddc);
    fn_80066528(self, self + 0x1294);
    fn_801BBB58(fn_801BB5A8());
    fn_801BC0C8(fn_801BB5A8());
    fn_801BC290(fn_801BB5A8(), 2);
    *(char *)(self + 0x1748) = 1;
}
