typedef struct Obj { char pad[0xc]; struct Inner *p; } Obj;
struct Inner { char pad[0x14]; int v; };
extern char lbl_804810C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804810C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *fn_80299D74(Obj *o)
{
    struct Inner *p;

    if (o->p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x23b, (const char *)(lbl_804810C4 + 0x13e));
    p = o->p;
    if (p != 0)
        return (void *)p->v;
    return (void *)1;
}
