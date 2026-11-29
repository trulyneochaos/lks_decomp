// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct VT { void *a[3]; void (*f)(void *); } VT;
typedef struct Sub { VT *vt; } Sub;
typedef struct Obj { int a; char b[8]; Sub s; } Obj;

extern void fn_802D8F04(void *);
void fn_8012E7C8(char *p) {
    fn_802D8F04(p + 4);
    (*(void (**)(void *))(*(char **)(p + 0xc) + 0xc))(p + 0xc);
}
