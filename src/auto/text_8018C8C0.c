// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void *);
extern void fn_8018C0AC(int, char *, int);
extern unsigned fn_8018C420(char *, char *, int);
extern char lbl_8046DE88[];
int fn_8018C8C0(void *self, int mode)
{
    char buf[0x108];
    int obj;
    if (mode != 1) {
        return 0;
    }
    obj = fn_8016FEB0(self);
    buf[0] = 0;
    fn_8018C0AC(obj, buf, 1);
    return fn_8018C420(buf, lbl_8046DE88 + 0x63, 0x1d7) != 0;
}
