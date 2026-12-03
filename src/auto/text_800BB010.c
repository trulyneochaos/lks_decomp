// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma global_optimizer off
extern unsigned long fn_80059AB4(void);
extern void fn_8008FDF4(int *);
extern unsigned int fn_8008FF40(void *, unsigned int, int *);
extern void *fn_8008FB58(void *, unsigned int);
extern void fn_800BB09C(void *, void *);

void fn_800BB010(void *arg)
{
    unsigned int offset;
    char *base;
    unsigned int count;
    unsigned int new_var2;
    char *list;
    unsigned int i;
    int entries[56];
    void *entry;
    list = ((char *) fn_80059AB4()) + 0x1614;
    fn_8008FDF4(entries);
    count = fn_8008FF40(list, 0x65, entries);
    base = (char *) entries;
    i = 0;
    offset = 0;
    new_var2 = count;
    while (i < new_var2)
    {
        entry = fn_8008FB58(list, *((unsigned int *) ((base + offset) + 12)));
        if (entry != 0)
        {
            fn_800BB09C(entry, arg);
        }
        i++;
        offset += 4;
    }
}
