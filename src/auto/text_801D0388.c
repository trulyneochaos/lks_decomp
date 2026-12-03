// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct S801D0388 { int kind; int *next; } S801D0388;
typedef struct V801D0388 { char pad[0xc8]; int (*f)(void *); } V801D0388;
typedef struct O801D0388 { V801D0388 *vt; } O801D0388;

extern int **lbl_8055797C;
#pragma global_optimizer off
int fn_801D0388(S801D0388 *p)
{
    int v = 0;
    int ok;
    int **o = lbl_8055797C;
    if (o != 0)
        v = (*(int (**)(void *))((char *)*o + 0xc8))(o);
    ok = 0;
    if (p->kind == 3 && p->next != 0)
        ok = 1;
    if (ok && p->next[0] == 0)
        p->next[1] = (unsigned char)v;
    return 1;
}
#pragma global_optimizer reset
