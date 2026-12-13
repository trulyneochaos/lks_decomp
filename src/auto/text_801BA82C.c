// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804A57E2[];
extern char lbl_804A57C8[];
extern char lbl_804A56CF[];
extern char lbl_80555E48[1];
struct S801BA82C { int *p; };

int fn_801BA82C(int **self)
{
    int *p = *self;
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A57E2, 0x8f, lbl_804A57C8, lbl_804A56CF, lbl_80555E48);
    }
    return (*self)[5];
}
