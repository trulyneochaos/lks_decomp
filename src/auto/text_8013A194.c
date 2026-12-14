// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void *fn_80139F24(void *, short);
extern int fn_8014D380(void *, int);
extern int fn_8014D96C(void *, int, unsigned char);
extern int fn_8014D5C0(void *, int);
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8013A194(void *self, int id, int type, int index, int value)
{
    void *obj = fn_80139F24(self, (short)id);

    switch (type) {
    case 1:
        return fn_8014D380(obj, index) == value;
    case 2:
        if (fn_8014D96C(obj, index, (unsigned char)value)) {
            return 1;
        }
        break;
    case 8:
        return fn_8014D5C0(obj, index) == value;
    }
    return 0;
}
