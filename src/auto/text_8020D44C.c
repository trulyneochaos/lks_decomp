// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char *fn_8020DBD4();
extern int *fn_80207A94();
int fn_8020D44C(void)
{
    unsigned char *entry = fn_8020DBD4();
    if (entry != 0 && entry[0x10] == 0xF) {
        return *fn_80207A94(entry);
    }
    return 0;
}
