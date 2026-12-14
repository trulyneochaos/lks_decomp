// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80493080[];
extern const char lbl_804B17C4[];
extern const char lbl_804B17A0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);

void fn_80389324(char *self, char *link)
{
    char *node;
    char *iterslot;

    if (link == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493080, 0x27e, lbl_80493080 + 0x14f);
    node = self + 0x20;
    if (link == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B17C4, 0x233, lbl_804B17A0);
    iterslot = node;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0x1c, &iterslot, link);
}
