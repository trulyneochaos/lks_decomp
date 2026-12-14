// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804984AB[], lbl_80498491[], lbl_80554F24[], lbl_8055599C[];
extern float lbl_8055A5E8;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char *fn_801263E0(void *object, int index);
extern unsigned fn_80127288(void **object);
extern void fn_80126660(void *p, void *q);
extern void *fn_8007C260(void *p, unsigned v);
extern void fn_800724AC(float *v);
extern void PSMTXCopy(const void *src, void *dst);
extern void PSMTXConcat(const void *a, const void *b, void *ab);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80127140(char *self, char *arg, char **res)
{
    char *item;
    char *node;
    int pri;

    if (arg == 0)
        return;
    item = fn_801263E0(arg, 0);
    pri = fn_80127288((void **)res);
    if (item + pri * 0x30 == 0)
        return;
    fn_80126660(self + 0x10, item + pri * 0x30);
    PSMTXCopy(item + pri * 0x30, self + 0x78);
    node = *res;
    if (node == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, &lbl_80554F24, &lbl_8055599C);
    }
    if (*(int *)(node + 0x5c) != 0) {
        node = (char *)fn_8007C260((unsigned *)(self + 0xc), (unsigned)(node + *(int *)(node + 0x5c)));
    } else {
        node = (char *)fn_8007C260((unsigned *)(self + 0x8), 0);
    }
    node = *(char **)node;
    if (node != 0) {
        PSMTXConcat(item + fn_80127288((void **)&node) * 0x30, self + 0x78, self + 0x78);
    }
    *(float *)(self + 0x84) = lbl_8055A5E8;
    *(float *)(self + 0x94) = lbl_8055A5E8;
    *(float *)(self + 0xa4) = lbl_8055A5E8;
    fn_800724AC((float *)(self + 0xa8));
    fn_800724AC((float *)(self + 0xd0));
    fn_800724AC((float *)(self + 0xb4));
    fn_800724AC((float *)(self + 0xc0));
    *(float *)(self + 0xcc) = lbl_8055A5E8;
}
