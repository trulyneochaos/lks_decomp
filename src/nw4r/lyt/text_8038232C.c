// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_804927D8[];
extern const char lbl_804B141C[];
extern const char lbl_804B13F8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void **, void *);

void fn_8038232C(char *self, char *link)
{
    void *node;
    void *iterslot;

    if (link == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804927D8 + 2, 0x175, lbl_804927D8 + 0x125);
    node = self + 0x8;
    if (link == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B141C, 0x233, lbl_804B13F8);
    iterslot = node;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0x4, &iterslot, link);
}
