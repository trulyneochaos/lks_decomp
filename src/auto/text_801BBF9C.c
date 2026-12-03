// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

int fn_801BBF9C(void *self, char *key)
{
    char *table;
    int offset;
    unsigned int i;

    table = *(char **)((char *)self + 0x42c);
    if (table != 0) {
        offset = 0;
        for (i = 0; i < *(unsigned int *)table; i++) {
            if (fn_80090B34(key, table + offset + 0x10, strlen(table + offset + 0x10)) == 0) {
                return (int)(table + offset + 0x10);
            }
            offset += 0x30;
        }
    }
    return 0;
}
