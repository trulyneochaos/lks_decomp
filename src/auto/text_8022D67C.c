// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005FE94(int);
extern int fn_801917E0(char *, int);
extern int fn_80166CB8(int, int);
extern int fn_80164BD8(int, int, int);
extern char lbl_80476500[];
extern char lbl_80476535[];
extern int lbl_80476535i[];
extern int lbl_80476554[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8022D67C(char *self)
{
    int ids[8];
    int i;
    int all;
    int j;
    unsigned int skip;

    i = 0;
    do {
        ids[i] = *(int *)(lbl_80476500 + i * 4);
        i++;
    } while (i < 8);

    skip = *(unsigned int *)(self + 0x88) + 1;
    i = 0;
    do {
        if ((unsigned int)i == skip) {
            self[i + 0x7c] = 0;
        } else {
            self[i + 0x7c] = fn_801917E0((char *)fn_8005FE94(0), ids[i]);
        }
        i++;
    } while (i < 8);

    all = 1;
    j = 0;
    do {
        if (*(unsigned char *)(self + j + 0x7c) == 0) {
            all = 0;
        }
        j++;
    } while (j < 8);

    if (all == 0) {
        fn_80164BD8(fn_80166CB8(*(int *)(self + 0x78), 0x16), 0,
                    lbl_80476535i[7]);
    }
    return 0;
}
