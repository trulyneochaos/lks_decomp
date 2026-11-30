// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802529F8(int, int);
void fn_800B95EC(int self)
{
    int off = 0;
    unsigned int i = 0;
    do {
        int p;
        if (i >= 0x40) {
            p = 0;
        } else {
            p = *(int *)(self + off + 0x76e4);
        }
        if (p != 0) {
            fn_802529F8(p, 0xc);
        }
        i++;
        off += 4;
    } while ((int)i < 0x40);
}
