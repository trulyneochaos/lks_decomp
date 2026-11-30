// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80497104[];
void fn_8007288C(void *);
void fn_800728C0(void *);
void fn_8018B880(void *);
void fn_8018B8DC(void *);
void *fn_8004B358(void *p)
{
    *(void **)p = lbl_80497104;
    fn_8007288C((char *)p + 4);
    fn_8018B880((char *)p + 0x2c);
    fn_800728C0((char *)p + 4);
    *(int *)((char *)p + 0x28) = 0;
    fn_8018B8DC((char *)p + 0x2c);
    return p;
}
extern char lbl_80497104[];
void fn_8007288C(void *);
void fn_800728C0(void *);
void fn_8018B880(void *);
void fn_8018B8DC(void *);

typedef struct {
    char pad0[4];
    char pad1[0x24];
    int f28;
    char pad2[4];
} Obj;
