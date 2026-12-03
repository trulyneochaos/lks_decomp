// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

void fn_80107820(char *table, char *arg)
{
    char *object = *(char **)table;
    unsigned int i = 0;
    unsigned int off = 0;
    do {
        if (fn_8010953C(object) && *(unsigned char *)(object + 0x21) == 0 &&
            *(unsigned char *)(object + 0x22) == 0) {
            int p = fn_800FBB5C(table + off + 4);
            (*(void (**)(char *, int, int))(*(int *)arg + 0x34))(arg, *(int *)(arg + 0xe4), p);
        }
        ++i;
        object += 0x320;
        off += 0x148;
    } while (i < 9);
}
