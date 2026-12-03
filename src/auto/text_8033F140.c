// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8033F140(int a, char *b, int c)
{
    int i;
    int start;
    unsigned char flag;

    fn_8033F2C4(a);
    start = 0;
    flag = 0;
    for (i = 0; i < c; i++) {
        if (i == 0) {
            flag = *(unsigned char *)(*(int *)(b + i * 4) + 0x20);
        } else if ((unsigned int)(flag != 0) != (unsigned int)(*(unsigned char *)(*(int *)(b + i * 4) + 0x20) != 0)) {
            fn_8033F4B4(a, b + start * 4, i - start, 1);
            flag = *(unsigned char *)(*(int *)(b + i * 4) + 0x20);
            start = i;
        }
    }
    fn_8033F4B4(a, b + start * 4, c - start, 1);
}
