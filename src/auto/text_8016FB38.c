// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804DE6B8[];
extern void fn_80183B98(void *);
extern void fn_8016FB88(void *);
int fn_8016FB38(void *arg0, int arg1)
{
    if (arg1 != 1)
        return 0;
    fn_80183B98(lbl_804DE6B8);
    fn_8016FB88(arg0);
    return 1;
}
