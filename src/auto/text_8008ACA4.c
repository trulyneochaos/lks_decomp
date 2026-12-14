// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef struct Item { char pad[0x1c]; } Item;
typedef struct Iter { void *start; void *cur; } Iter;

extern Item *fn_8008AED8(Iter *, char *);
extern int fn_8006E404(unsigned char *, char *);
extern int fn_800733DC(int, void *);
extern void *fn_800A2108(void *);
extern void fn_8007347C(void *, void *);
extern void *fn_803C7660();
extern int fn_8008FB58(int *, unsigned int);
extern int fn_8008FBA8(int *, int *);
extern char lbl_804D6FBC[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_8008ACA4(int *self, Item *item)
{
    int *p;
    void *buf;

    if (item == 0)
        return 0;
    if (fn_8008AED8((Iter *)((char *)item + 0x1c), (char *)item + 0x1c) != 0)
        return 1;
    if (fn_8006E404((unsigned char *)lbl_804D6FBC, (char *)item + 0x1c) == 0)
        return 0;
    if (item == 0)
        return 0;
    if (*(unsigned char *)((char *)self + 0x34) == 0)
        return 0;
    p = self + 4;
    buf = (void *)fn_800733DC(0xa0, p);
    if (buf != 0) {
        fn_800A2108(buf);
    } else {
        fn_8007347C(p, p);
    }
    buf = fn_803C7660();
    if (buf == 0)
        return 0;
    memcpy(buf, item, 0xa0);
    return fn_8008FB58(self, fn_8008FBA8((int *)self, (int *)buf));
}
