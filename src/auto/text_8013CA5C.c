// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
extern int fn_801336B4(void *, void *);
extern void *fn_80139F24(void *, short);
extern void fn_8014D564(char *, unsigned int, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8013CA5C(void *self, int key, unsigned int type)
{
    unsigned int index;
    int enabled;
    char *object;

    if (type != 2) {
        return -1;
    }
    index = fn_801336B4(self, &key);
    enabled = fn_801336B4(self, &key) != 0;
    object = fn_80139F24(self, lbl_8055AA38);
    if (object == 0) {
        return -1;
    }
    fn_8014D564(object, index, (void *)enabled);
    return 0;
}
