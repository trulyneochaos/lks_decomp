// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct Obj80105CDC;
typedef struct VT80105CDC {
    char pad[0x34];
    int (*f)(struct Obj80105CDC *);
} VT80105CDC;
typedef struct Obj80105CDC {
    VT80105CDC *vt;
} Obj80105CDC;

void fn_80105CDC(Obj80105CDC *p)
{
    if (p->vt->f(p) != 0) {
        fn_8012B65C((int *)p + 0x30);
    }
}
