// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
struct In8011 { int pad[3]; int v; };
struct List8011 { unsigned char pad[5]; unsigned char m5; };
struct Out8011 { struct In8011 *in; };

static struct In8011 *lbl_8011781C(struct In8011 *p)
{
    if (p == 0) {
        return (struct In8011 *)-1;
    }
    if (p->pad[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    }
    return p;
}

int fn_8011785C(struct Out8011 *a, struct Out8011 *b)
{
    unsigned char x;
    unsigned char y;
    int d;

    x = a->in ? ((struct List8011 *)a->in)->m5 : 0xff;
    y = b->in ? ((struct List8011 *)b->in)->m5 : 0xff;
    d = x - y;
    if (d) {
        return 1;
    }
    return (int)lbl_8011781C(a->in) - (int)lbl_8011781C(b->in);
}
