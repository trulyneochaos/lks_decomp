// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

int fn_800C14D8(int arg1, int arg2)
{
    int iVar1;
    unsigned int count;
    unsigned int i;
    unsigned int offset;
    char *list;
    char *entry;
    int entries[54];

    iVar1 = fn_80059AB4();
    list = (char *)iVar1 + 0x1614;
    fn_8008FDF4(entries);
    count = fn_8008FF40(list, 0x6b, entries);
    i = 0;
    offset = 0;
    while (i < count) {
        entry = (char *)fn_8008FB58(list, entries[offset / 4 + 3]);
        if (entry != 0) {
            if (arg1 == *(int *)(entry + 0x20)) {
                fn_800C1580(entry, arg2);
                return 1;
            }
        }
        i++;
        offset += 4;
    }
    return 0;
}
