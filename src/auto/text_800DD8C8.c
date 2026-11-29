// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
char *fn_80059AB4(void);
void *fn_8008FEC8(void *, int);
void fn_800DD918(void *, void *, void *);
void fn_800DD8C8(void *self, void *arg)
{
    void *entry = fn_8008FEC8(fn_80059AB4() + 0x164C, 0x2CA);

    if (entry != 0)
        fn_800DD918(entry, self, arg);
}
