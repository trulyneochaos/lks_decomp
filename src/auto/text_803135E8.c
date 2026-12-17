// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct SortItem {
    float value;
    unsigned short a, b, c, d;
} SortItem;
typedef int (*Compare)(SortItem *, SortItem *);
extern int lbl_80556B60;
extern void fn_80314160(SortItem *, SortItem *, SortItem *, Compare *);
extern void fn_80313BA4(SortItem *, SortItem *, Compare *);
static inline void swapItem(SortItem *a, SortItem *b)
{
    SortItem t = *a;
    a->value = b->value;
    a->a = b->a;
    a->b = b->b;
    a->c = b->c;
    a->d = b->d;
    b->value = t.value;
    b->a = t.a;
    b->b = t.b;
    b->c = t.c;
    b->d = t.d;
}
