// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj80105CDC {
    int (**vt)(struct Obj80105CDC *);
} Obj80105CDC;

void fn_80105CDC(Obj80105CDC *p)
{
    if (p->vt[13](p) != 0) {
        fn_8012B65C((int *)p + 0x30);
    }
}
