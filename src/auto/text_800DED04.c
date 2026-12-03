// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char *fn_800DEB18(char *);
extern void fn_8004BDB4(void *, const void *);
extern void fn_80346B74(void *, int);
extern char *fn_80059AB4(void);
extern int fn_800DEC38(void *, void *);
extern void *dtor_800DEBD8(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800DED04(short id, const void *pos, int value)
{
    union {
        int alignment;
        char bytes[0x41c];
    } local;
    char *entry = local.bytes;
    int result;

    fn_800DEB18(entry);
    *(short *)(entry + 0x40c) = id;
    entry[0x20] = 1;
    fn_8004BDB4(entry + 0x410, pos);
    *(int *)(entry + 0x400) = value;
    fn_80346B74(entry + 0x24, 1);
    entry[0x404] = 2;
    result = fn_800DEC38(fn_80059AB4() + 0x164c, entry);
    dtor_800DEBD8(entry, -1);
    return result;
}
