// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct Item { char pad[0x80]; int kind; } Item;
typedef struct Iter { void *start; void *cur; } Iter;
extern Item *fn_8008AA1C(Iter *);

int fn_8008AFD0(Iter *it) {
    int n = 0;
    Item *i;
    int r;
    it->cur = it->start;
    for (;;) {
        i = fn_8008AA1C(it);
        if (i == 0) break;
        if (i->kind == 2) n++;
    }
    r = n;
    it->cur = 0;
    return r;
}
