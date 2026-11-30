// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void *fn_801722A4(void **);
extern int fn_8016FEB0(void *);
extern void fn_802C3EE0(void *);
extern void fn_802C52B4(void *, short, char *);
extern int fn_802C4BBC(void *, int);
extern void fn_801703C8(void *, int);
extern void dtor_8004B708(void *, int);

int fn_801B18D8(char *self)
{
    char buf[0x138];
    void *w = fn_801722A4((void **)self);
    int v = fn_8016FEB0(self + 8);

    fn_802C3EE0(buf);
    fn_802C52B4(buf, v, (char *)w);
    fn_801703C8(self + 0x10, fn_802C4BBC(buf, 3));
    dtor_8004B708(buf, -1);
    return 1;
}
