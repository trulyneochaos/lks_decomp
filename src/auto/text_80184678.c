// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80073DB4(void *p, const char *s);
extern char lbl_8046DB38[];
extern void *memset(void *, int, unsigned int);
void fn_80184678(char *self)
{
    fn_80073DB4(self, lbl_8046DB38);
    *(int *)(self + 0x158) = 0;
    *(int *)(self + 0x15c) = 0;
    *(char *)(self + 0x160) = 0;
    *(int *)(self + 0x164) = -1;
    memset(self + 0x16c, 0, 0x20);
    memset(self + 0x18c, 0, 0x24);
    *(int *)(self + 0x168) = -1;
    *(int *)(self + 0x164) = -1;
    memset(self + 0x16c, 0, 0x20);
    memset(self + 0x18c, 0, 0x24);
    *(int *)(self + 0x168) = -1;
}
