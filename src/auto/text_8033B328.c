// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804AFD28[];
extern int lbl_804AFD08[];
extern int lbl_804AFCF8[];
extern char lbl_80556D94;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void DCStoreRange(void *, unsigned long);
extern void DCStoreRangeNoSync(void *);
void fn_8033B328(int *self, int flag)
{
    int p;
    unsigned long v;

    if (self[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce((const char *)lbl_804AFD28, 0xd3, (const char *)lbl_804AFD08, (const char *)lbl_804AFCF8, &lbl_80556D94);
    }
    p = self[0];
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce((const char *)lbl_804AFD28, 0xd3, (const char *)lbl_804AFD08, (const char *)lbl_804AFCF8, &lbl_80556D94);
    }
    v = *(unsigned long *)self[0];
    if (flag != 0) {
        DCStoreRange((void *)p, v);
    } else {
        DCStoreRangeNoSync((void *)p);
    }
}
