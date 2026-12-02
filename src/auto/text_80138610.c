// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557800;
extern void *fn_8014E8EC(void *, int);
extern unsigned long fn_8014A978(void);
extern char *fn_8014B214(void *, int);
extern unsigned short fn_80133198(const unsigned char *);
extern void fn_8013810C(void *, void *, unsigned short, int *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80138610(void *self, int id, int *out)
{
    void *object = fn_8014E8EC(lbl_80557800, id);
    char *entry = fn_8014B214((void *)fn_8014A978(), id);

    if (object != 0 && entry != 0)
        fn_8013810C(self, object, fn_80133198(*(const unsigned char **)(entry + 0x34)), out, 1);
    else
        *out = 0;
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
