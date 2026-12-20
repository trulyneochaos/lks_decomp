// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
struct In8007 { int pad[3]; int v; };
struct Out8007 { struct In8007 *in; };
#pragma processor 604
#pragma scheduling 750
int fn_8007E194(struct Out8007 *p)
{
    int v;

    if (p->in == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    }
    v = p->in ? p->in->v : 0;
    return v;
}
