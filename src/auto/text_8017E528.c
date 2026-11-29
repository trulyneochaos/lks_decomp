// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned long fn_80059AB4(void);
extern char *fn_80224698(void *);
extern void *fn_8016FEB0(void **);
int fn_8017E528(void **self)
{
    char *entry = fn_80224698((char *)fn_80059AB4() + 0x2524);
    if (entry != 0)
        *(void **)(entry + 0xD4) = fn_8016FEB0(self);
    return 1;
}
