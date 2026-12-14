// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
struct In8007 { int pad[3]; int v; };
struct Out8007 { struct In8007 *in; };
struct Probe8007 { int in; };
#pragma optimize_for_size on
int fn_8007E194(char **p)
{
    char *in;

    if (*p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    }
    in = *p;
    return in ? *(int *)(in + 0xc) : 0;
}
