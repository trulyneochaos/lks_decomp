// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct VObj;
typedef struct VTbl { int pad[3]; void (*f)(struct VObj *); } VTbl;
typedef struct VObj { VTbl *vtbl; char pad[0x160]; char a; char pad2; short b; char pad3[0x2c]; char c; } VObj;

void fn_800EA170(VObj *p)
{
    p->a = 0;
    p->b = -1;
    p->c = 1;
    p->vtbl->f(p);
}
