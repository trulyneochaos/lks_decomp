// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_8014D5C0(void *p, unsigned int i);
unsigned int fn_8014D474(void *p)
{
    unsigned int i = 0x21;
    do {
        if (fn_8014D5C0(p, i) != 0) {
            return i;
        }
        i++;
    } while (i <= 0x37);
    return 0;
}
