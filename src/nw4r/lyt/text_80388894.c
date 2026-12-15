// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80493080[];
extern const char lbl_804B1960[];
extern const char lbl_804B193C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);
void fn_80388894(char *self, char *link)
{
    char *node = self + 0x14;
    char *iterslot;

    if (link == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493080, 0xf4, lbl_80493080 + 0xd);
    if (*((int *)(link + 0xc)) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493080, 0xf5, lbl_80493080 + 0x34);
    if (link == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1960, 0x233, lbl_804B193C);
    iterslot = node;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self + 0x10, &iterslot, link + 4);
    *((char **)(link + 0xc)) = self;
}
