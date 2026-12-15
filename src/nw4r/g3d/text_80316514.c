// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern char lbl_8048BD4C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80316460(void *, void *);
int fn_80316514(void *self, void *a, void *b, void *c)
{
    int r = *(int *)((char *)self + 8);
    int st = (*(int (**)(void))((char *)*(void **)((char *)self + 8) + 0x28))();

    if ((st == 0 || st == 1) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048BD4C, 0x72, lbl_8048BD4C + 0x13);
    }
    if (st == 0) {
        (*(void (**)(void *, void *, void *, void *))(*((char **)self + 2) + 0xc))(*(void **)((char *)self + 8), a, b, c);
    } else {
        if (fn_80316460(*(void **)((char *)self + 8), a) != 0) {
            return 0;
        }
        (*(void (**)(void *, void *, void *, void *))(*((char **)self + 1) + 0xc))(*(void **)((char *)self + 4), a, b, c);
    }
    return r;
}
