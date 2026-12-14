// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80557A30[];
typedef struct Table {
    char pad[0xc8];
    char *entries;
    char pad2[0x1c];
    unsigned short count;
} Table;
int fn_8020A2F4();
void *bsearch(const void *key, const void *base, unsigned int nmemb, unsigned int size,
              int (*compar)(const void *, const void *));

void fn_80230FB4(char *self, char *data)
{
    struct {
        char prefix[0x40];
        unsigned short id;
        char suffix[0x26];
    } key;
    char *entry;

    *(char **)(self + 4) = 0;
    key.id = *(unsigned short *)(data + 0x1a);
    entry = bsearch(&key, *(char **)(lbl_80557A30 + 0xc8),
                        *(unsigned short *)(lbl_80557A30 + 0xe6), 0x68, (int (*)(const void *, const void *))fn_8020A2F4);
    *(char **)(self + 4) = entry;
    if (entry != 0)
        *(unsigned short *)self = (unsigned int)((entry - *(char **)(lbl_80557A30 + 0xc8)) / 0x68) / 0x68;
}
