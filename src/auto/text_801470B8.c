// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int **fn_80145B80(void);
extern int lbl_80557800;
extern void fn_8014E8E0(int, short);
extern void fn_8014D73C(void);
void fn_801470B8(void)
{
    int **o = fn_80145B80();
    int a = lbl_80557800;
    short v = ((int (*)(int **))(*(int *)((char *)*o + 0x28)))(o);
    fn_8014E8E0(a, v);
    fn_8014D73C();
}
typedef struct VObj VObj;
struct VObj { struct { int pad[10]; int (*f28)(VObj *); } *vt; };
