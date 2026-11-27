// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048C690[];
extern char lbl_8048BC48[];
int fn_80320470(void *unused, char *const volatile *obj)
{
    if (*obj == lbl_8048C690) {
        return 1;
    }
    return *obj == lbl_8048BC48;
}
