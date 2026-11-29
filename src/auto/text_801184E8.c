// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801135FC(void);
extern int fn_8007FD08(void);
int fn_801184E8(void)
{
    if (fn_801135FC() != 0) {
        return fn_8007FD08();
    }
    return 0;
}
