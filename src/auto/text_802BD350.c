// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802BD400(void);
int fn_80052AA4(void *);
void *fn_8007342C(int, void *);
void fn_8007351C(void *, void *);
void *__construct_new_array(void *, void *, void *, int, int);
void fn_803C7660(int, int, int);
extern void *lbl_80557B48;
extern int lbl_80557B4C;
extern void *lbl_80557B50;
extern int lbl_80557B54;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_802BD350(void *self, void *a)
{
    int n = fn_80052AA4(a);
    void *mem;
    void *keep;
    lbl_80557B4C = n;
    keep = lbl_80557B48;
    mem = fn_8007342C(n * 0x58 + 0x10, keep);
    if (mem != 0) {
        __construct_new_array(mem, (void *)fn_802BD400, 0, 0x58, n);
        mem = mem;
    } else {
        fn_8007351C(mem, keep);
    }
    {
        void *sp = self;
        fn_803C7660(0, 0, 0);
        lbl_80557B50 = mem;
        lbl_80557B54 = 0;
        (void)sp;
    }
    return 1;
}
