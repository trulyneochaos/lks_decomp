// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Obj;
struct VT { char pad[0xa0]; void (*f)(struct Obj *, float, float); };
struct Obj { struct VT *vt; };
extern void *lbl_80557568;
extern const float lbl_805594A4;
extern const float lbl_80559488;
extern int *fn_8005631C(void *, int);
extern int fn_8004B4E4(void *);
extern void fn_80056AF0(void *, int, int);
#pragma optimize_for_size on
void fn_800BC38C(char *p)
{
    void *o = lbl_80557568;
    int *q = fn_8005631C(o, *(int *)(p + 0x20));
    void (*f)(int *, float, float) = *(void (**)(int *, float, float))(*q + 0xa0);
    f(q, lbl_805594A4, lbl_80559488);
    if (fn_8004B4E4(q) != 0)
        fn_80056AF0(o, *(int *)(p + 0x20), 0);
    else
        fn_80056AF0(o, *(int *)(p + 0x20), 1);
}
