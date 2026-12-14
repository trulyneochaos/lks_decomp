// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#define volatile

#pragma use_lmw_stmw on
extern unsigned char lbl_80557760;
extern void fn_800FB5DC(void *self, int arg);
extern void *fn_800FBB5C(void *p);
extern void fn_800F6884(void *a, void *b, void *c);
#pragma use_lmw_stmw on
int fn_8010A500(char *self, char *arg, unsigned int *other)
{
    unsigned int i;
    if (*(int *)(self + 0x54) == 0)
        return 0;
    if (*(int *)(self + 0x84) < (int)other[0])
        return 0;
    if ((int)other[1] < *(int *)(self + 0x80))
        return 0;
    if (*(int *)(self + 0x8c) < (int)other[2])
        return 0;
    if (*(signed char *)0 != (signed char)(*(unsigned int *)(self + 0x88) - other[3]))
        return 0;
    if (lbl_80557760 != 0)
        fn_800FB5DC(*(void **)(self + 0x54), 0);
    for (i = 0; i < *(unsigned int *)(self + 0x50); i++) {
        char *object = *(char **)(self + 0x54) + i * 0x148;
        int p = (int)fn_800FBB5C(object);
        char *vt = *(char **)arg;
        (*(void (**)(char *, int, int))(vt + 0x34))(arg, *(int *)(arg + 0xe4), p);
    }
    fn_800F6884(self + 0x100, arg, (int *)other);
    return 1;
}
