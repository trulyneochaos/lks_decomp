// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node {
    struct Node *next;
    unsigned char pad[4];
} Node;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804B13EC[], lbl_804B13C8[];
extern int fn_80381FC0(void *, void *, void *, void *, void *);
#pragma use_lmw_stmw on
int fn_80382450(unsigned char *self, void *a, void *b, void *c)
{
    unsigned char *end = self + 8;
    unsigned char *node = *(unsigned char **)(self + 8);
    unsigned char *n;
    int r;

    while (node != end) {
        if (node == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_804B13EC, 0x23d, lbl_804B13C8);
        n = node + 8;
        if (n == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_804B13EC, 0x23d, lbl_804B13C8);
        r = fn_80381FC0(n, node + 0x24, a, b, c);
        if (r) return r;
        node = *(unsigned char **)node;
    }
    return 0;
}
