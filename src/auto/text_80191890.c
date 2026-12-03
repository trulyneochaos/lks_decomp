// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void fn_80164BD8(void *, int, int);
extern int fn_802B795C(int);
extern void fn_80166BFC(void *, int, int);
extern char lbl_8046E6DD[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80191890(char *self, void *arg)
{
    unsigned int offset;
    unsigned int i;
    int id;

    i = 0;
    offset = 0;
    do {
        fn_80164BD8(arg, *(unsigned char *)(self + i + 0x1904), *(int *)(self + offset + 0x1978));
        ++i;
        offset += 4;
    } while (i < 23);
    id = fn_802B795C(1);
    fn_80164BD8(arg, id, (int)(lbl_8046E6DD + 0x81));
    fn_80166BFC(*(void **)(self + 0x78), 6, 5);
}
