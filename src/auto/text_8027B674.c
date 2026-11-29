// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VT8027B674 { void *s[9]; int (*f)(void *); } VT8027B674;
typedef struct Obj8027B674 { VT8027B674 *vt; } Obj8027B674;
void fn_8027B674(int *p, int v) {
    int r = ((int (*)(int *))(*(int **)p)[9])(p);
    *(int *)(r + 0x28) = v;
}
