// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A8FB4[];
extern char lbl_804A8F90[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, int);
void fn_8027D070(int *p, int x)
{
    int *loc[1];
    int *q = p + 1;
    if (x == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_804A8FB4, 0x233, lbl_804A8F90);
    loc[0] = q;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(p, loc, x);
}
