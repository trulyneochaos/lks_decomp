// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void DCStoreRange(void *, unsigned long);
extern void DCStoreRangeNoSync(void *);
extern char lbl_804AE8B8[];
extern char lbl_804AE89C[];
extern char lbl_804AE890[];
extern char lbl_80556D84;
void fn_8033B198(int *self, int flag)
{
    int p;
    unsigned long v;

    if (self[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AE8B8, 0x62, lbl_804AE89C, lbl_804AE890, &lbl_80556D84);
    }
    p = self[0];
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AE8B8, 0x62, lbl_804AE89C, lbl_804AE890, &lbl_80556D84);
    }
    v = *(unsigned long *)self[0];
    if (flag != 0) {
        DCStoreRange((void *)p, v);
    } else {
        DCStoreRangeNoSync((void *)p);
    }
}
