// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
void GXDrawDone(void);

#pragma use_lmw_stmw on
extern void fn_8016D554(char *);
extern void fn_8016D800(char *);
extern void fn_80072A80(void *);
extern void fn_800728E4(void *, int, int, int);
void fn_8016D738(char *self, int mode)
{
    int i;
    int off = 0;

    for (i = 0; i < 0x24; i++, off += 4) {
        void *o = *(void **)(*(char **)(self + 0x30) + off);
        if (o != 0) {
            (*(void (**)(void *))(*(char **)o + 0x120))(o);
        }
    }
    for (i = 0, off = 0; i < 0x30; i++, off += 0x14) {
        fn_8016D554(self + off + 0x40);
    }
    if (mode != 0) {
        GXDrawDone();
    }
    fn_8016D800(self);
    *(int *)(self + 0x3c) = 1;
    fn_80072A80(self);
    fn_800728E4(self, *(int *)(self + 0x24), *(int *)(self + 0x28), 2);
}
