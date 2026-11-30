#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8033B694(void *p);
void fn_8033B6F4(char *p)
{
    int off = 0;
    unsigned i = 0;
    *(int *)(p + 8) = 0;
    *(int *)(p + 4) = 0;
    *(char *)(p + 0x40c) = 0;
    *(int *)(p + 0x410) = -1;
    *(char *)(p + 0xc) = 0;
    do {
        fn_8033B694(p + off + 0x414);
        i++;
        off += 8;
    } while (i < 0x12);
}
