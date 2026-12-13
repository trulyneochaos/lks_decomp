// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void DCStoreRange(void *, void *);
void DCStoreRangeNoSync(void *);
extern char lbl_804AE818[16];
extern char lbl_804AE7FC[26];
extern char lbl_804AE7F0[10];
extern char lbl_80556D8C[4];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8033B260(int **param_1, int param_2)
{
    int *p;
    void *q;
    int *r;

    if (*param_1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AE818, 0x9a, lbl_804AE7FC, lbl_804AE7F0, lbl_80556D8C);
    }
    p = *param_1;
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AE818, 0x9a, lbl_804AE7FC, lbl_804AE7F0, lbl_80556D8C);
    }
    r = *param_1;
    q = (void *)*r;
    if (param_2) {
        DCStoreRange(p, q);
    } else {
        DCStoreRangeNoSync(p);
    }
}
