// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int lbl_80557800;
extern unsigned char fn_8014D0B8(void *);
extern char lbl_804F0C2C[];

struct Entry {
    char pad[0x288];
    int field;
};

struct List {
    void *tree;
    struct Entry *entries;
    int count;
};

struct Tree {
    char pad[0x288];
    int field;
};

void *fn_8014E97C(int *list, int id);

int fn_803977C4(int param_1)
{
    struct List *list;
    struct Tree *tree;
    int i;
    int count;
    unsigned char result;

    list = (struct List *)lbl_804F0C2C;
    count = list->count;
    if (count == 0)
        return -1;
    tree = (struct Tree *)list->tree;
    if (fn_8014E97C(&lbl_80557800, tree->field) == 0)
        return -1;
    result = fn_8014D0B8(&lbl_80557800);
    if (param_1 == 0)
        return result;
    for (i = 1; i < (unsigned int)count; i++) {
        if (fn_8014E97C(&lbl_80557800, list->entries[i].field) == 0)
            return -1;
        if (fn_8014D0B8(&lbl_80557800) != result)
            return result;
    }
    return result;
}
