// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_801336B4(int, int *);
extern void fn_800DBF04(int);
int fn_8013FF0C(int a, int b)
{
    int v = b;
    fn_800DBF04(fn_801336B4(a, &v));
    return 0;
}
