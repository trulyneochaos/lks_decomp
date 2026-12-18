extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A9184[];
extern char lbl_804A9160[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void fn_8027B190(void *, void *);
void fn_8027EA68(void *a, char *b)
{
    if (b == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A9184, 0x233, lbl_804A9160);
    }
    Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(a, b + 0xf8);
    fn_8027B190(b, a);
}

}
