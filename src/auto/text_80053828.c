// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void *lbl_80557568;
void *fn_80056614(char *, int);
void fn_8014E03C(void *, void *, int);
int fn_8014CFB4(char *);
int fn_8014D1C8(char *);
void fn_8014CFA8(char *, short);
void fn_8014D1BC(char *, short);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80053828(int id, int otherId, int alternate)
{
    int value;
    char *other;
    char *entry;
    char *object;

    entry = fn_80056614(lbl_80557568, id);
    if (entry != 0) {
        other = fn_80056614(lbl_80557568, otherId);
        if (other != 0) {
            object = *(char **)(entry + 0x10);
            if (alternate == 0) {
                fn_8014E03C(object, (void *)otherId, 0);
            } else {
                fn_8014E03C(object, (void *)otherId, 1);
            }
            value = fn_8014CFB4(*(char **)(other + 0x10));
            fn_8014CFA8(object, (short)value);
            value = fn_8014D1C8(*(char **)(other + 0x10));
            fn_8014D1BC(object, (short)value);
        }
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
