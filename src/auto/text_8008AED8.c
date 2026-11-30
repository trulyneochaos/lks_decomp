// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off

typedef struct Item { char pad[0x1c]; } Item;
typedef struct Iter { void *start; void *cur; } Iter;
extern Item *fn_8008AA1C(Iter *);
extern int fn_80090AD4(char *, char *);

Item *fn_8008AED8(Iter *it, char *name)
{
    Item *i;

    if (name == 0)
        return 0;
    it->cur = it->start;
    do {
        i = fn_8008AA1C(it);
        if (i == 0)
            goto not_found;
    } while (fn_80090AD4(name, (char *)i + 0x1c) != 0);
    return i;
not_found:
    it->cur = 0;
    return 0;
}
