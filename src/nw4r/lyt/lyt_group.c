// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B1530[];
extern char lbl_804B150C[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, void *);
void fn_803837C0(char *self, char *x)
{
    void *loc[1];
    char *q = self + 4;

    if (x == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_804B1530, 0x233, lbl_804B150C);
    loc[0] = q;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(self, loc, x + 4);
}
