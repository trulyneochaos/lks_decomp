// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void DVDSetAutoInvalidation(int);
extern void fn_8006D938(int);
void fn_8006E120(int self)
{
    int i;
    int off;
    *(int *)(self + 8) = 0;
    DVDSetAutoInvalidation(1);
    if (*(int *)(self + 4) != 0) {
        i = 0;
        off = 0;
        do {
            fn_8006D938(*(int *)(self + 4) + off);
            i++;
            off += 0xec;
        } while (i < 0x20);
    }
}
