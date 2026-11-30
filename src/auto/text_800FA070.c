// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803C0028(void);
extern volatile int lbl_8055772C;
extern char lbl_804DB6A0[];
extern int fn_8039F8D8(int *queue, int *msg, int block);
extern int fn_800FAF20(void *data);
void fn_800FA070(void)
{
    int msg;
    int v;
    fn_803C0028();
    for (;;) {
        if (lbl_8055772C == 0) break;
        if (fn_8039F8D8((int *)lbl_804DB6A0, &msg, 0) != 1)
            v = 0;
        else
            v = msg;
        if (v == 0) break;
        fn_800FAF20((void *)v);
    }
}
