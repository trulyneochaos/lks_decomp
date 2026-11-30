#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8008B3B8(void);
extern void *fn_8008AA54(void *self, unsigned long arg);
int fn_80181264(char *self, unsigned long arg)
{
    int v = (int)fn_8008AA54(fn_8008B3B8(), arg);
    int r;
    unsigned char i;

    *(int *)(self + 0x25c + *(unsigned char *)(self + 0x258) * 4) = v;
    i = *(unsigned char *)(self + 0x258);
    r = *(int *)(self + 0x25c + i * 4);
    *(unsigned char *)(self + 0x258) = i + 1;
    return r;
}
