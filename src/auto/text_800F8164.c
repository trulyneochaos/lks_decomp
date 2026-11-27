// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DB3D0[];
extern int fn_8039F810(void *queue, void *data, int flags);
int fn_800F8164(void *data)
{
    return fn_8039F810(lbl_804DB3D0, data, 0);
}
