// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct VT { int a[4]; void (*f)(void *); };
struct Obj { int x; struct VT *vt; };
void fn_8012BA98(void *);
void fn_800FB1EC(char *p) {
    void **vt = *(void ***)(p + 4);
    ((void (*)(void *))vt[4])(p + 4);
    fn_8012BA98(p + 0x13c);
}

