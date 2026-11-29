// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short *fn_8014DCC8(void *);
#pragma optimize_for_size on
int fn_80148FFC(void *object, int id)
{
    short *entry = fn_8014DCC8(*(void **)((char *)object + 0x2c));
    int i;

    for (i = 0; i < 16; i++) {
        if (entry[0] == id) {
            return *(signed char *)(entry + 2);
        }
        entry += 3;
    }
    return 0;
}
