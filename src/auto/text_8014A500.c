// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8014D564(void *, int, int);
extern void *fn_800651A8(void);
extern int fn_8014D6A0(char *);
extern int fn_8014D68C(char *, int);
extern unsigned int fn_802302B8(unsigned int);
extern void fn_8006759C(void *, int);
extern void *fn_800FFBE0(void *, int);
extern void fn_80105FA8(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8014A500(char *self)
{
    char *a = *(char **)(self + 0x2c);
    char *b;
    int id;
    void *entry;

    fn_8014D564(a, 0x6a, 0);
    id = fn_8014D6A0(a);
    if (fn_802302B8(id) == 0)
        id = fn_8014D68C(a, 2);
    b = fn_800651A8();
    fn_8006759C(b, id);
    entry = fn_800FFBE0(b + 4, id);
    if (entry != 0)
        fn_80105FA8(entry);
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
