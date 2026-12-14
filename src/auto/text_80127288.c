extern char lbl_804984DC[];
extern char lbl_804984BC[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
struct In1 { int pad[4]; int v; };
struct Out1 { struct In1 *in; };
static void check1(volatile int *p)
{
    if (*p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
    }
}
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80127288(struct Out1 *o)
{
    void *r;
    if (*(int *)o == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984DC, 0x53, lbl_804984BC);
    }
    if (*(int *)o != 0)
        r = (void *)o->in->v;
    else
        r = 0;
    return r;
}
