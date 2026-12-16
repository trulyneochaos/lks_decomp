// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804984AB[];
extern char lbl_80498491[];
extern char lbl_80498020[];
extern char lbl_80497FF8[];
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern char lbl_80554F24;
extern char lbl_805557F8;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int fn_801031A8(int *);
extern int fn_80103244(int *);
void fn_80102EA8(int **list, int *out, int *count, int max)
{
    int *p;
    int *q;

    if (*list == 0) {
        return;
    }
    if (max < *count) {
        return;
    }
    if (*list == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    }
    out[(*count)++] = *list == 0 ? 0 : (*list)[3];
    if (*list == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, &lbl_80554F24, &lbl_805557F8);
    }
    p = (int *)fn_801031A8((int *)list);
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8);
    }
    if (p != 0) {
        fn_80102EA8(&p, out, count, max);
        q = (int *)fn_80103244((int *)list);
        if (q == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8);
        }
        if (q != 0) {
            fn_80102EA8(&q, out, count, max);
        }
    }
}
#pragma use_lmw_stmw on
static void emit_node(int **list, int *out, int *count)
{
    if (*list == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    }
    {
        int i = *count;
        *count = i + 1;
        out[i] = *list == 0 ? 0 : (*list)[3];
    }
}
static int *getchild2(int **list)
{
    int *p;
    int off;

    if (*list == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, &lbl_80554F24, &lbl_805557F8);
    }
    off = *(int *)((char *)*list + 0x60);
    if (off != 0) {
        p = (int *)((char *)*list + off);
        if (((unsigned)p & 3) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8);
        }
    } else {
        p = 0;
    }
    return p;
}

static int *getchild(void **list)
{
    int *p;
    int off;

    if (*list == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804984AB, 0x2c, lbl_80498491, &lbl_80554F24, &lbl_805557F8);
    }
    off = *(int *)((char *)*list + 0x60);
    if (off != 0) {
        p = (int *)((char *)*list + off);
        if (((unsigned)p & 3) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498020, 0x2c, lbl_80497FF8);
        }
    } else {
        p = 0;
    }
    return p;
}
