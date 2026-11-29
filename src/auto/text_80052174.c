// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void fn_80052104(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80052174(unsigned char *self)
{
    unsigned int offset;
    unsigned int i;
    unsigned char *first;

    i = 1;
    offset = 4;
    first = *(unsigned char **)(self + 0x770);

    *(unsigned int *)(first + 0x348) &= ~0x7000u;
    do {
        fn_80052104(*(void **)(self + offset + 0x770));
        i++;
        offset += 4;
    } while (i < 0x144);
}
