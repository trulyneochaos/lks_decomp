// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80484138[];
int fn_80090AD4(const void *, const void *);
int fn_802C364C(const void *name)
{
    if (name != 0 && fn_80090AD4(name, lbl_80484138 + 0xe) == 0) {
        return 1;
    }
    return 0;
}
