// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80497104[];
void fn_8007288C(void *);
void fn_800728C0(void *);
void fn_8018B880(void *);
void fn_8018B8DC(void *);
typedef struct {
    void *vt;
    char pad0[0x24];
    int f28;
    char pad2[4];
} Obj;

void *fn_8004B358(Obj *p)
{
    *(void **)p = lbl_80497104;
    fn_8007288C(&p->pad0);
    fn_8018B880(&p->pad2);
    fn_800728C0(&p->pad0);
    p->f28 = 0;
    fn_8018B8DC(&p->pad2);
    return p;
}
