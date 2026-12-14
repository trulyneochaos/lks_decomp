// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802D4ED4(void *);
extern void fn_802D52A8(void *);
extern char lbl_804AD6B8[];
char *fn_802E4D2C(char *self)
{
    *(char **)self = lbl_804AD6B8;
    fn_802D4ED4(self + 0x258);
    *(int *)(self + 0x28) = 0;
    *(int *)(self + 0x20) = 0;
    *(char *)(self + 0x24) = 0;
    *(int *)(self + 0x254) = 0;
    *(int *)(self + 0x250) = 0;
    memset(self + 0x30, 0, 0x20);
    memset(self + 0x50, 0, 0x200);
    *(int *)(self + 4) = 0;
    fn_802D52A8(self + 0x258);
    return self;
}
