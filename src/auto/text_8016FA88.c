// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804DE6B8[];
extern void fn_801835F4(void *, void *);
extern int fn_80181410(void *, void *);
int fn_8016FA88(void *arg0, int arg1)
{
    float buf[3];

    if (arg1 != 3)
        return 0;
    fn_801835F4(lbl_804DE6B8, buf);
    fn_80181410(arg0, buf);
    return 1;
}
