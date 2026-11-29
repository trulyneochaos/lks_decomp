// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct VObj801457A8;
struct VTab801457A8 { char pad[0x28]; int (*f28)(struct VObj801457A8 *); };
struct VObj801457A8 { struct VTab801457A8 *vt; };
struct S801457A8 { char pad[0x10]; struct VObj801457A8 *obj; };
extern void *lbl_80557800;
extern void *fn_8014E8E0(void *, int);
extern void fn_8014D6D4();
void fn_801457A8(char *self)
{
    void *g = lbl_80557800;
    int (***o)(void *) = *(int (****)(void *))(self + 0x10);
    short s = (short)(*o)[10](o);
    fn_8014E8E0(g, s);
    fn_8014D6D4();
}
typedef struct VT { char pad[0x28]; short (*f)(void *); } VT;
typedef struct Obj { VT *vt; } Obj;

