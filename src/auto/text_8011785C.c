// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
struct In8011 { int pad[3]; int v; };
struct Out8011 { struct In8011 *in; };

static int lbl_8011785C(struct In8011 *p)
{
    if (p == 0 || p->pad[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    }
    return p ? p->v : 0;
}
