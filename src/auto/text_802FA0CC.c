// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80489660[];
extern char TYPE_NAME__Q34nw4r3g3d6G3dObj[];
int fn_802FA0CC(void *unused, char *const volatile *obj)
{
    if (*obj == lbl_80489660) {
        return 1;
    }
    return *obj == TYPE_NAME__Q34nw4r3g3d6G3dObj;
}
