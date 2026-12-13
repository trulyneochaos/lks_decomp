// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A8FB4[];
extern char lbl_804A8F90[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
void fn_8027D0E8(void *a, void *b)
{
    if (b == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A8FB4, 0x233, lbl_804A8F90);
    }
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(a, b);
}
