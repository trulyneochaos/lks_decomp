// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct Item { char pad[0x90]; int field90; int field94; } Item;
typedef struct Iter { void *start; void *cur; } Iter;
extern Item *fn_8008AA1C(Iter *);

Item *fn_8008AF58(Iter *it, int a, int b)
{
    Item *i;
    it->cur = it->start;
    for (;;) {
        i = fn_8008AA1C(it);
        if (i == 0)
            break;
        if (a == i->field94 && b == i->field90) {
            it->cur = 0;
            return i;
        }
    }
    it->cur = 0;
    return 0;
}
