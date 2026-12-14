// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern short lbl_8055AA38;
extern short fn_80153D5C(void *, void *, void *);
extern void *fn_800733DC(unsigned long, void *);
extern void *fn_80153F20(void *, short, void *, short, short);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
short fn_80153B70(char *self, void *b, void *c)
{
    short id;
    void *used;
    char *obj;
    short def;

    id = fn_80153D5C(self, b, c);
    if (id == lbl_8055AA38) {
        return lbl_8055AA38;
    }
    obj = *(char **)(self + 4) + id * 0x24;
    used = fn_800733DC(0x98, obj);
    if (used != 0) {
        def = -1;
        fn_80153F20(used, id, b, def, def);
    } else {
        fn_8007347C(used, obj);
        fn_803C7660(0, 0, 0);
    }
    if (used == 0) {
        return lbl_8055AA38;
    }
    *(void **)(*(char **)self + id * 4) = used;
    return id;
}
