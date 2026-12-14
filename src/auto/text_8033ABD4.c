// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AE8B8[];
extern char lbl_804AE89C[];
extern char lbl_804AE890[];
extern int lbl_80556D84;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void GXSetArray(int, void *, int);
void fn_8033ABD4(char **self)
{
    char *p;
    void *data;

    p = *self;
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AE8B8, 0x62, lbl_804AE89C, lbl_804AE890, &lbl_80556D84);
        p = *self;
    }
    data = p;
    if (*(int *)(p + 8) != 0)
        data = p + *(int *)(p + 8);
    else
        data = 0;
    GXSetArray(10, data, *(unsigned char *)(p + 0x1d));
}
