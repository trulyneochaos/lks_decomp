// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_805553D0;
void fn_800647FC(unsigned short *a, short m, int *out, int n);
int fn_800E9CC8(void *, int);
int fn_800ED600(void);
void fn_800EF3E4(int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800B2A38(char *self, int arg)
{
    unsigned short buf[4];
    int tmp[4];
    unsigned int i;
    char *p;
    int *obj;
    int ret;

    if (*(unsigned char *)(self + 0x78ad) != 0) {
        tmp[0] = 0x22;
        tmp[1] = 0x22;
        fn_800647FC((unsigned short *)tmp, lbl_805553D0, tmp, 0);
        i = 0;
        p = self;
        do {
            obj = *(int **)(p + 0x76e4);
            if (obj != 0) {
                if ((*(int (**)(int *))(*(int *)obj + 0x34))(obj) == 0) {
                    if (fn_800E9CC8(self + 0x7830, obj[299]) != 0) {
                        (*(void (**)(int *, char *))(*(int *)obj + 0x1e4))(obj, self + 0x77fc);
                    }
                }
            }
            i++;
            p += 4;
        } while (i < 0x40);
        ret = fn_800ED600();
        fn_800EF3E4(ret, arg);
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
