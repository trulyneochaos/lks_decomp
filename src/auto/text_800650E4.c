// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_805575CC;
extern void fn_80065094(void);
extern void fn_800FD538(void *);
extern void fn_80066704(void *);
extern void fn_800FDAB0(void *, int);
void fn_800650E4(void)
{
    char *self;
    fn_80065094();
    self = (char *)lbl_805575CC;
    fn_800FD538(self + 4);
    fn_80066704(self);
    fn_800FDAB0(self + 4, -1);
}
