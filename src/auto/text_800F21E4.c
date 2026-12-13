// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(char *a, int b, char *c, ...);
extern void fn_80332888(void *a);
extern void fn_803327B0(unsigned int *a, unsigned int *b);
extern void fn_800F2288(void *a, int b);
extern void fn_800F2478(void *a, int b);
extern char lbl_804971D5[];
extern char lbl_804971AE[];
int fn_800F21E4(unsigned int *self, unsigned int arg2, int arg3)
{
    unsigned int local;
    void *p;

    self[1] = arg2;
    if ((arg2 & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804971D5, 0x3c, lbl_804971AE);
    }
    self[2] = arg2;
    fn_80332888(self + 2);
    p = self + 2;
    local = *(unsigned int *)(self + 2);
    fn_803327B0(p, &local);
    fn_800F2288(self, arg3);
    fn_800F2478(self, arg3);
    return 1;
}
